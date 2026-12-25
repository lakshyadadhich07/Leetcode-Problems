class Solution {
public:
    vector<int>segTree;
    int n=50001;
    void construct(){
        segTree.resize(4*n,0);
    }
    void update(int idx,int val,int i,int l,int r)
    {
        if(l==r)
        {
            segTree[i]=val;
            return;
        }
        int mid=(l+(r-l)/2);
        if(idx<=mid)
        {
            update(idx,val,2*i+1,l,mid);
        }
        else{
            update(idx,val,2*i+2,mid+1,r);
        }
        segTree[i]=max(segTree[2*i+1],segTree[2*i+2]);
    }
    int query(int start,int end,int i,int l,int r)
    {
        if(l>end || r<start) return 0;
        if(l>=start && r<=end) return segTree[i];
        int mid=(l+(r-l)/2);
        return max(query(start,end,2*i+1,l,mid),query(start,end,2*i+2,mid+1,r));
    }
    vector<bool> getResults(vector<vector<int>>& queries) {
        construct();
        set<int>st;
        st.insert(0);
        vector<bool>res;
        for(auto &q:queries)
        {
            if(q[0]==1)
            {
                auto it=st.upper_bound(q[1]);
                int nxt=(it!=st.end())?*it:-1;
                int pre=*prev(it);
                int x=q[1];
                update(x,x-pre,0,0,n-1);
                if(nxt!=-1) update(nxt,nxt-x,0,0,n-1);
                st.insert(x);
            }
            else{
                auto it=st.upper_bound(q[1]);
                int pre=*prev(it);
                int maxGap=query(0,pre,0,0,n-1);
                int best=max(maxGap,q[1]-pre);
                res.push_back(best>=q[2]);
            }
        }
        return res;
    }
};