class Solution {
public:
    int minElement(vector<int>& nums) {
        int n=nums.size();
        int mini=INT_MAX;
        for(int i=0;i<n;i++)
        {
            string s=to_string(nums[i]);
            int num=0;
            for(int i=0;i<s.length();i++)
            {
                num+=(s[i]-'0');
            }
            mini=min(mini,num);
        }
        return mini;
    }
};
