class Solution {
public:
    int thirdMax(vector<int>& nums) {
        long long  maxi1=LONG_MIN,maxi2=LONG_MIN,maxi3=LONG_MIN;
        for(int i=0;i<nums.size();i++)
        {
            if(nums[i] == maxi1 ||nums[i] == maxi2 || nums[i] == maxi3)continue;
            if(maxi1<nums[i])
            {
                maxi3=maxi2;
                maxi2=maxi1;
                maxi1=nums[i];
            }
            else if(maxi2<nums[i] &&  nums[i]!=maxi1)
            {
                maxi3=maxi2;
                maxi2=nums[i];
            }
            else if(maxi3<nums[i] && nums[i]!=maxi2 &&  nums[i]!=maxi1)
            {
                maxi3=nums[i];
            }
        }
        if(maxi3==LONG_MIN) return maxi1;
        return maxi3;
    }
};
