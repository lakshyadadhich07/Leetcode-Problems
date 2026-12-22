class Solution {
public:
    void build(int i,int l,int r,int seg[],auto &heights){
        if(l==r)
        {
            seg[i]=l;
            return;
        }
        int mid=(l+r)/2;
        build(2*i+1,l,mid,seg,heights);
        build(2*i+2,mid+1,r,seg,heights);
        int left=seg[2*i+1],right=seg[2*i+2];
        seg[i]=(heights[left]>=heights[right])?left:right;
    }

    int *constructtree(vector<int> &heights,int n)
    {
        int *seg=new int [4*n];
        build(0,0,n-1,seg,heights);
        return seg;
    }
    int RMIQ(int start,int end,int i,int l,int r,int seg[],auto &heights)
    {
        if(l>end||r<start) return -1;
        if(l>=start && r<=end) return seg[i];
        int mid=(l+r)/2;
        int left=RMIQ(start,end,2*i+1,l,mid,seg,heights);
        int right=RMIQ(start,end,2*i+2,mid+1,r,seg,heights);
        if(left==-1) return right;
        if(right==-1) return left;
        return (heights[left]>=heights[right])?left:right;
    }
    vector<int> leftmostBuildingQueries(vector<int>& heights, vector<vector<int>>& queries) {
        int n=heights.size();
        int *seg=constructtree(heights,n);
        
        vector<int>result;
        for(auto &q:queries)
        {
            int mini=min(q[0],q[1]);
            int maxi=max(q[0],q[1]);
            if(mini==maxi)
            {
                result.push_back(mini);
                continue;
            }
            else if(heights[maxi]>heights[mini])
            {
                result.push_back(maxi);
                continue;
            }
            int l=maxi+1,r=n-1,ans=INT_MAX;
            while(l<=r)
            {
                int mid=(l+r)/2;
                int idx=RMIQ(l,mid,0,0,n-1,seg,heights);
                if(heights[idx]>max(heights[mini],heights[maxi]))
                {
                    ans=min(ans,idx);
                    r=mid-1;
                }
                else{
                    l=mid+1;
                }
            }
            if(ans==INT_MAX) result.push_back(-1);
            else result.push_back(ans); 
        }
        return result;
    }
};