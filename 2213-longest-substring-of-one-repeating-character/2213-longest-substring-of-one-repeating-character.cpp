class Solution {
public:
    struct Node{
        int maxLen;
        char left;
        char right;
        int pref;
        int suff;
    };
    vector<Node>segTree;
    void build(vector<Node>&segTree,int i,int l,int r,string &s)
    {
        if(l==r)
        {
            segTree[i].maxLen=1;
            segTree[i].left=s[l];
            segTree[i].right=s[l];
            segTree[i].pref=1;
            segTree[i].suff=1;
            return;
        }
        int mid=(l+(r-l)/2);
        build(segTree,2*i+1,l,mid,s);
        build(segTree,2*i+2,mid+1,r,s);
        segTree[i].maxLen=max(segTree[2*i+1].maxLen,segTree[2*i+2].maxLen);
        segTree[i].left=segTree[2*i+1].left;
            segTree[i].right=segTree[2*i+2].right;
            segTree[i].pref=segTree[2*i+1].pref;
            segTree[i].suff=segTree[2*i+2].suff;
        if(segTree[2*i+1].right==segTree[2*i+2].left)
        {
           segTree[i].maxLen=max(segTree[i].maxLen,segTree[2*i+1].suff+segTree[2*i+2].pref);
            if(segTree[2*i+1].pref==mid-l+1) segTree[i].pref+=segTree[2*i+2].pref;  
            if(segTree[2*i+2].suff==r-mid) segTree[i].suff+=segTree[2*i+1].suff;
        }
    }
    void update(int idx,int c,int i,int l,int r,vector<Node>&segTree)
    {
        if(l==r)
        {
            segTree[i].maxLen=1;
            segTree[i].left=c;
            segTree[i].right=c;
            segTree[i].pref=1;
            segTree[i].suff=1;
            return;
        }
        int mid=(l+(r-l)/2);
        if(idx<=mid)
        {
           update(idx,c,2*i+1,l,mid,segTree);
        }
        else{
             update(idx,c,2*i+2,mid+1,r,segTree);
        }
         segTree[i].maxLen=max(segTree[2*i+1].maxLen,segTree[2*i+2].maxLen);
        segTree[i].left=segTree[2*i+1].left;
            segTree[i].right=segTree[2*i+2].right;
            segTree[i].pref=segTree[2*i+1].pref;
            segTree[i].suff=segTree[2*i+2].suff;
          if(segTree[2*i+1].right==segTree[2*i+2].left)
        {
            segTree[i].maxLen=max(segTree[i].maxLen,segTree[2*i+1].suff+segTree[2*i+2].pref);
            if(segTree[2*i+1].pref==mid-l+1) segTree[i].pref+=segTree[2*i+2].pref;  
            if(segTree[2*i+2].suff==r-mid) segTree[i].suff+=segTree[2*i+1].suff;
        }
    }
    vector<int> longestRepeating(string s, string queryCharacters, vector<int>& queryIndices) {
        int n=s.size();
        segTree.resize(4*n);
        build(segTree,0,0,n-1,s);
        vector<int>ans;
        for(int i=0;i<queryIndices.size();i++)
        {
            update(queryIndices[i],queryCharacters[i],0,0,n-1,segTree);
            ans.push_back(segTree[0].maxLen);
        }
        return ans;
    }
};