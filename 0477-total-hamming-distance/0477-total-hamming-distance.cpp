class Solution {
public:
    int totalHammingDistance(vector<int>& nums) {
        vector<int>b(32);
        int n=nums.size();
        for(int &x:nums)
        {
            for(int i=0;i<32;i++)
            {
                if(x&(1LL<<i))
                {
                    b[i]++;
                }
            }
        }
        int ans=0;
        for(int i=0;i<32;i++)
        {
            ans+=(n-b[i])*(b[i]);
        }
        return ans;
    }
};