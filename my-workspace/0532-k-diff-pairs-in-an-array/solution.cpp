class Solution {
public:
    int findPairs(vector<int>& nums, int k) {
       unordered_map<int,int>mpp;
       unordered_map<int,unordered_set<int>>v;
       for(auto &x:nums)
       {
            mpp[x]++;
       }
       int ans=0;
       for(int i=0;i<nums.size();i++)
       {
            if(mpp.find(nums[i]-k)!=mpp.end() && !v[nums[i]].count(nums[i]-k))
            {
                if(k==0 && mpp[nums[i]]<=1) continue;
                v[nums[i]-k].insert(nums[i]);
                 v[nums[i]].insert(nums[i]-k);
                 ans++;
            }
             if(mpp.find(nums[i]+k)!=mpp.end() && !v[nums[i]].count(nums[i]+k))
            {
                if(k==0 && mpp[nums[i]]<=1) continue;
                v[nums[i]+k].insert(nums[i]);
                 v[nums[i]].insert(nums[i]+k);
                 ans++;
            }
       }
       return ans;
    }
};
