class Solution {
public:
    const int MOD=1e9+7;
    int maxSum(vector<int>& nums, int k) {
        vector<int>bit(32,0);
       for(int &x:nums)
       {
            for(int i=30;i>=0;i--)
            {
                if(x&(1LL<<i))
                {
                    bit[i]++;
                }
            }
       }
       long long sum=0;
       for(int i=0;i<k;i++)
       {
        long long curr=0;
         for(int j=0;j<30;j++)
         {
            if(bit[j]>0)
            {
                curr|=(1<<j);
                bit[j]--;
            }  
        }
        long long sq=curr*1LL*curr;
        sum=(sum+sq%MOD)%MOD;
        }
        return sum;
    }
};
