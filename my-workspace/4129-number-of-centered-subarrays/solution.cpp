class Solution {
public:
    int centeredSubarrays(vector<int>& nums) {
        unordered_set<int>st;
        int ans=0,n=nums.size();
        for(int i=0;i<n;i++)
        {
            unordered_set<int>().swap(st);
            int sum=0;
            for(int j=i;j<n;j++)
            {
                sum+=nums[j];
                st.insert(nums[j]);
                if(st.count(sum)) ans++;
            }
        }
        return ans;
    }
};
