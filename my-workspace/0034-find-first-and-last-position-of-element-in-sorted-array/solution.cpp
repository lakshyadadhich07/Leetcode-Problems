class Solution{
public:
int FirstOccurrence(vector<int>&arr,int low,int high,int target)
{
    
    while(low<=high)
    {
        int mid=(low+high)/2;
        if((mid==0 && arr[mid]==target)|| (arr[mid]==target && arr[mid-1]!=target)) return mid;
        else if(arr[mid]>=target) high=mid-1;
        else low=mid+1;
    }
    return -1;
}
int LastOccurrence(vector<int>&arr,int low,int high,int target)
{
    
    while(low<=high)
    {
        int mid=(low+high)/2;
        if((mid==arr.size()-1 && arr[mid]==target) || (arr[mid]==target && arr[mid+1]!=target)) return mid;
        else if(arr[mid]>target) high=mid-1;
        else low=mid+1;
    }
    return -1;
}
    vector<int> searchRange(vector<int> &nums, int target) {
        vector<int>ans;
        int n=nums.size();
        ans.push_back(FirstOccurrence(nums,0,n-1,target));
         ans.push_back(LastOccurrence(nums,0,n-1,target));
         return ans;
    }
};
