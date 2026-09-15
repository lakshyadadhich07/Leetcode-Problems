class Solution {
public:
    int longestBalanced(vector<int>& nums) {
        int maxi=0,n=nums.size();
        for(int i=0;i<n;i++)
        {
            unordered_set<int>o,e;
            for(int j=i;j<n;j++)
            {
                if(nums[j]%2) o.insert(nums[j]);
                else e.insert(nums[j]);
              if((int)o.size()==(int)e.size()) maxi=max(maxi,j-i+1);
            }
        }
        return maxi;
    }
};
