class NumArray {
public:
    vector<int>seg;
    int n;
    void buildtree(int i,int l,int r,vector<int>&nums)
    {
        if(l==r)
        {
            seg[i]=nums[r];
            return;
        }
        int mid=(l+r)/2;
        buildtree(2*i+1,l,mid,nums);
        buildtree(2*i+2,mid+1,r,nums);
        seg[i]=seg[2*i+1]+seg[2*i+2];
    }
    int query(int start,int end,int i,int l,int r)
    {
        if(l>end || r<start) return 0;
        if(l>=start && r<=end) return seg[i];
        int mid=(l+r)/2;
        return query(start,end,2*i+1,l,mid)+query(start,end,2*i+2,mid+1,r);
    }
    NumArray(vector<int>& nums) {
         n=nums.size();
        seg.resize(4*n);
        buildtree(0,0,n-1,nums);
    }
    
    int sumRange(int left, int right) {
        return query(left,right,0,0,n-1);
    }
};

/**
 * Your NumArray object will be instantiated and called as such:
 * NumArray* obj = new NumArray(nums);
 * int param_1 = obj->sumRange(left,right);
 */