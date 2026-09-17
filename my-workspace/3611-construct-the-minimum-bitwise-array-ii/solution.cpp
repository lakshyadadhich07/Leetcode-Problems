class Solution {
public:
    vector<int> minBitwiseArray(vector<int>& nums) {
        int n=nums.size();
        vector<int>ans(n,-1);
        for(int i=0;i<n;i++)
        {
            int x=nums[i];
            for(int j=31;j>=0;j--)
            {
                if((1<<j)&x)
                {
                   int y=x&~(1<<j);
                    if((y|(y+1))==x)
                    {
                        ans[i]=y;
                        break;
                    }
                }
            }
        }
        return ans;
    }
};
