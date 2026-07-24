class Solution {
public:
    int uniqueXorTriplets(vector<int>& nums) {
        int n=nums.size();
        vector<int>s(2048,0),t(2048,0);
        for(int i=0;i<n;i++)
        {
            for(int j=i;j<n;j++)
            {
                s[nums[i]^nums[j]]=1;
            }
        }
        for(int i=0;i<n;i++)
        {
            for(int j=0;j<=2047;j++)
            {
                if(s[j]==1)
                {
                    t[nums[i]^j]=1;
                }
            }
        }
        int cnt=0;
        for(int it:t)
        {
            if(it==1) cnt++;
        }
        return cnt;
    }
};
