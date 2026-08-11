class Solution {
public:
    int missingInteger(vector<int>& nums) {
      
        int maxi=nums[0];
         for(int i=1;i<nums.size();i++)
        {
            if(nums[i]==nums[i-1]+1)
            {
                maxi+=nums[i];
            }
            else{
               break;
            }
            // maxi=max(maxi,cnt);
        }
        unordered_set<int>st(nums.begin(),nums.end());
        if(!st.count(maxi)) return maxi;
        int i=1;
        while(st.count(maxi+i))i++;
        return maxi+i;
    }
};
