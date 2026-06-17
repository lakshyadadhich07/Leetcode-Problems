class Solution {
public:
    int maximumUniqueSubarray(vector<int>& nums) {
        unordered_map<int,int>m;
        int score=0,i=0,l=0,maxi=0;
        while(i<nums.size())
        {
            score+=nums[i];
            m[nums[i]]++;
            while(m[nums[i]]>1)
            {
                m[nums[l]]--;
                score-=nums[l];
                 if(m[nums[l]]==0)
                {
                    m.erase(nums[l]);
                   
                }
                l++;
            }
            maxi=max(maxi,score);
            i++;

        }
        return maxi;
    }
};
