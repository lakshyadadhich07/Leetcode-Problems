class Solution {
public:
    //very hard Question->involves segTree+balancing parity
    vector<int>segMax,segMin,lazy;
    int n;
    void propagate(int i,int l,int r)
    {
        if(lazy[i]!=0)
        {
            segMin[i]+=lazy[i];
            segMax[i]+=lazy[i];
            if(l!=r)
            {
                lazy[2*i+1]+=lazy[i];
                lazy[2*i+2]+=lazy[i];
            }
            lazy[i]=0;
        }
    }
    void updateRange(int start,int end,int i,int l,int r,int val)
    {
        propagate(i,l,r);
        if(start>r||end<l) return;
        if(l>=start && r<=end)
        {
            lazy[i]+=val;
            propagate(i,l,r);
            return;
        }
         int mid=(l+(r-l)/2);
        updateRange(start,end,2*i+1,l,mid,val);
         updateRange(start,end,2*i+2,mid+1,r,val);
         segMin[i]=min(segMin[2*i+1],segMin[2*i+2]);
         segMax[i]=max(segMax[2*i+1],segMax[2*i+2]);
    }
    int findleftzero(int i,int l,int r)
    {
        propagate(i,l,r);//do pending changes in lazy propagation
        if(segMin[i]>0||segMax[i]<0)
        {
            return -1;
        }
        if(l==r) return l;
        int mid=(l+(r-l)/2);
        int leftans=findleftzero(2*i+1,l,mid);
        if(leftans!=-1) return leftans;
        return findleftzero(2*i+2,mid+1,r);;
    }
    int longestBalanced(vector<int>& nums) {
       n=nums.size();
       segMin.assign(4*n,0);
        segMax.assign(4*n,0);
        lazy.assign(4*n,0);
        vector<int>curr(n,0);
        int maxL=0;
        unordered_map<int,int>mpp;
        for(int r=0;r<n;r++)
        {
            int val=(nums[r]%2==0)?1:-1;
            int prev=-1;
            if(mpp.count(nums[r]))
            {
                prev=mpp[nums[r]];
            }
            if(prev!=-1)
            {
                //[0--prev] we add (-val) to range by update Query
                updateRange(0,prev,0,0,n-1,-val);

            }
            updateRange(0,r,0,0,n-1,val);
            int l=findleftzero(0,0,n-1);
            if(l!=-1)
            {
                maxL=max(maxL,r-l+1);
            }
            mpp[nums[r]]=r;
        }
        return maxL;
    }
};