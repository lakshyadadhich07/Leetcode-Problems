class Solution {
public:
    vector<int>seg,lazy;
    void build(int i,int l,int r,auto &nums1)
    {
        if(l==r)
        {
            seg[i]=(nums1[l]==1)?1:0;
            return;
        }
        int mid=(l+(r-l)/2);
        build(2*i+1,l,mid,nums1);
        build(2*i+2,mid+1,r,nums1);
        seg[i]=seg[2*i+1]+seg[2*i+2];
    }
    void push(int i, int l, int r) {
        if (!lazy[i] || l == r) return;
        int mid = l + (r - l) / 2;
        seg[2*i+1] = (mid - l + 1) - seg[2*i+1];
        seg[2*i+2] = (r - mid) - seg[2*i+2];
        lazy[2*i+1] ^= 1;
        lazy[2*i+2] ^= 1;
        lazy[i] = 0;
    }
    void update(int start,int end,int i,int l,int r)
    {
        if(r<start || l>end) return;
        if(start<=l && end>=r)
        {
            seg[i]=(r-l+1)-seg[i];
           lazy[i]^=1;
            return;
        }
        push(i, l, r);
        int mid=(l+(r-l)/2);
        
        update(start,end,2*i+1,l,mid);
        update(start,end,2*i+2,mid+1,r);
        seg[i]=seg[2*i+1]+seg[2*i+2];
    }
    vector<long long> handleQuery(vector<int>& nums1, vector<int>& nums2, vector<vector<int>>& queries) {
        int n=nums1.size();
        long long sum=accumulate(nums2.begin(),nums2.end(),0LL);
        seg.assign(4*n,0);
        lazy.assign(4*n,0);
        build(0,0,n-1,nums1);
        vector<long long>res;
        for(auto &q:queries)
        {
            if(q[0]==1)
            {
                update(q[1],q[2],0,0,n-1);
            }
            else if(q[0]==2)
            {
                sum+=(long long)seg[0]*q[1];
            }
            else{
                res.push_back(sum);
            }
        }
        return res;
    }
};