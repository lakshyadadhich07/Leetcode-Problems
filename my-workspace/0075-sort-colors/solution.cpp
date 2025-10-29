class Solution {
public:
    void sortColors(vector<int>& nums) {//O(n)
        int n=nums.size();
        int mid=0,low=0,high=n-1;
        while(mid<=high)
        {
            if(nums[mid]==0){
                swap(nums[mid],nums[low]);
                mid++;
                low++;
            }
            else if(nums[mid]==1)
            {
                mid++;
            }
            else
            {
                swap(nums[mid],nums[high]);
                high--;
            }
        }
    }
};
