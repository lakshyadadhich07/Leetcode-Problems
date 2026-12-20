class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        int n=nums.size();
        stack<int>high,low;
        long long ans=0;
        for(int r=0;r<=n;r++)
        {
            while(!high.empty() && (r==n || nums[high.top()]<=nums[r]))
            {
                int i=high.top();
                high.pop();
                int left=high.empty()?-1:high.top();
                ans+=1LL*nums[i]*(i-left)*(r-i);
            }
            while(!low.empty() && (r==n || nums[low.top()]>=nums[r]))
            {
                int i=low.top();
                low.pop();
                int left=low.empty()?-1:low.top();
                ans-=1LL*nums[i]*(i-left)*(r-i);
            }
            if(r<n){
                high.push(r);
                low.push(r);
            }
        }
        return ans;
    }
};