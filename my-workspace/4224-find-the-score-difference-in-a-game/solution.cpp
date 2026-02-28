class Solution {
public:
    int scoreDifference(vector<int>& nums) {
        int s1=0,s2=0;
        int curr=1;
        for(int i=0;i<nums.size();i++)
        {
            if(nums[i]%2==1 && (i+1)%6!=0)
            {
                if(curr==1)
                {
                    s2+=nums[i];
                     curr=2;

                }
                else
                {
                    s1+=nums[i];
                    curr=1;
                } 
            }
            else if(nums[i]%2==0 && (i+1)%6==0)
            {
                if(curr==1)
                {
                    s2+=nums[i];
                     curr=2;

                }
                else
                {
                    s1+=nums[i];
                    curr=1;
                } 
            }

            else
            {
                if(curr==1)
                {
                    s1+=nums[i];
                }
                else
                {
                    s2+=nums[i];
                }
            }
        }
        return (s1-s2);
        
    }
};
