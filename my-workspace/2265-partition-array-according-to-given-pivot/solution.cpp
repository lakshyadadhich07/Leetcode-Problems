class Solution {
public:
    vector<int> pivotArray(vector<int>& nums, int pivot) {
        int n=nums.size();
        vector<int>small;
        for(int i=0;i<n;i++)
        {
            if(nums[i]<pivot)
            {
                small.push_back(nums[i]);
            }
        }
         for(int i=0;i<n;i++)
        {
            if(nums[i]==pivot)
            {
                small.push_back(nums[i]);
            }
        }
          for(int i=0;i<n;i++)
        {
            if(nums[i]>pivot)
            {
                small.push_back(nums[i]);
            }
        }
        return small;
        
    }
};
