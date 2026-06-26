class Solution {
public:
    long long countMajoritySubarrays(vector<int>& nums, int target) {
        unordered_map<int,int>m;
        long long cum=0,cnt=0,ans=0;
        m[0]+=1;
        for(int j=0;j<nums.size();j++)
        {
            if(nums[j]==target)
            {
                
                cnt+=m[cum];
                cum+=1;
            }
            else{
                cum-=1;
                cnt-=m[cum];
            }
            m[cum]+=1;
            ans+=cnt;
        }
        return ans;
    }
};
