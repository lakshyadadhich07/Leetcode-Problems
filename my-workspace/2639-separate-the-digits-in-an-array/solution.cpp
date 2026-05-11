class Solution {
public:
    vector<int> separateDigits(vector<int>& nums) {
        int n=nums.size();
        vector<int>ans;
        for(int i=0;i<n;i++)
        {
            if(nums[i]>9)
            {
                vector<int>res;
                int k=nums[i];
                while(k>0)
                {
                    int rem=k%10;
                    res.push_back(rem);
                    k/=10;
                }
                for(int j=res.size()-1;j>=0;j--)
                {
                    ans.push_back(res[j]);
                }
            }
            else{
                ans.push_back(nums[i]);
            }
        }
        return ans;
    }
};
