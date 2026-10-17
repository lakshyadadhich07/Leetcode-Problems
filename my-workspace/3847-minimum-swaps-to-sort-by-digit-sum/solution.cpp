class Solution {
public:
    unordered_map<int,int>dig;
    int minSwaps(vector<int>& nums) {
        dig.clear();
        unordered_map<int,int>mpp;
        for(int &x:nums)
        {
            int sum1=0;
            int xx=x;
             while(xx>0)
            {
                int rem=xx%10;
                sum1+=rem;
                xx/=10;
            }
            dig[x]=sum1;
        }
        vector<int>arr=nums;
        sort(nums.begin(), nums.end(), [&](int x, int y){
            int sum1 = dig[x], sum2 = dig[y];
            if(sum1 == sum2) return x < y;
            return sum1 < sum2;
        });
        for(int i=0;i<nums.size();i++) mpp[nums[i]]=i;
        vector<bool>vis(nums.size(),false);
        int cycles=0;
        for(int i=0;i<nums.size();i++)
        {
            if(!vis[i])
            {
                vis[i]=true;
                int j=mpp[arr[i]];
                while(!vis[j])
                {
                    vis[j]=true;
                    j=mpp[arr[j]];
                }
                cycles++;
            }
        }
        return nums.size()-cycles;
    }
};
