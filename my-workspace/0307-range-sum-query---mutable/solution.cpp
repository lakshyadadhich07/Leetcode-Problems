class NumArray {
public:
        vector<int> a;
    vector<int> seg;
    int n;
        void build(int ind, int low, int high) {
        if(low==high) {
            seg[ind] = a[low];
            return;
        }
        int mid = (low + high)/2;
        build(2*ind+1, low, mid);
        build(2*ind+2, mid+1, high);
        seg[ind] = (seg[2*ind+1]+seg[2*ind+2]);
    }
    void pointUpdate(int ind, int low, int high, int node, int val) {
        if(low==high) {
            seg[ind] = val;
        }
        else {
            int mid = (low + high) >> 1;
            if(node<=mid && node>=low) pointUpdate(2*ind+1, low, mid, node, val);
            else pointUpdate(2*ind+2, mid+1, high, node, val);
            
            seg[ind] = seg[2*ind+1] + seg[2*ind+2];
        }
    }
    int query(int ind, int low, int high, int l, int r) {
        if(low>=l && high<=r) {
            return seg[ind];
        }
        if(high<l || low>r) return 0;
        int mid = (low + high)/2;
        int left = query(2*ind+1, low, mid, l, r);
        int right = query(2*ind+2, mid+1, high, l, r);
        return left+right;
    }
    NumArray(vector<int>& nums) {
        n=nums.size();
        a=nums;
        seg.resize(4*n,0);
        if(n>0) build(0,0,n-1);
    }
    
    void update(int index, int val) {
        pointUpdate(0, 0, n - 1, index, val);
    }
    
    int sumRange(int left, int right) {
        return query(0, 0, n - 1, left, right);
    }
};

/**
 * Your NumArray object will be instantiated and called as such:
 * NumArray* obj = new NumArray(nums);
 * obj->update(index,val);
 * int param_2 = obj->sumRange(left,right);
 */
