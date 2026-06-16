class Solution {
public:
    vector<int> sortedSquares(vector<int>& nums) {
        int n=nums.size();
        int k=-1,j=n;
        vector<int>ans;
        if(n==1)
        {
            return {nums[0]*nums[0]};
        }
        for(int i=0;i<n;i++)
        {
            if(nums[i]<0)
            {
                k=i;
            }
            else if(nums[i]>0 && j==n)
            {
                j=i;
            }
        }
        for(int i=0;i<(j-k-1);i++)
        {
            ans.push_back(0);
        }
       
        while(k>=0 && j<n)
        {
            if(abs(nums[k])<nums[j])
            {
                ans.push_back(nums[k]*nums[k]);
                k--;
            }
            else
            {
                ans.push_back(nums[j]*nums[j]);
                j++;
            }
        }
        
        while (k >= 0) {
            ans.push_back(nums[k] * nums[k]);
            k--;
        }
        while (j < n) {
            ans.push_back(nums[j] * nums[j]);
            j++;
        }
        return ans;
    }
};
