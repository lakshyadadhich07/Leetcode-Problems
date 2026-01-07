class Solution {
public:
    int findPeakElement(vector<int> &arr) {
      long long int n=arr.size();
      if(n==1)return 0;
        if(arr[0]>arr[1])return 0;
        if(arr[n-1]>arr[n-2]) return n-1;
        long long low=1,high=n-2;
      while(low<=high)
      {
        long long mid=low+(high-low)/2;
        if(arr[mid]>arr[mid-1] && arr[mid]>arr[mid+1])
        {

            return mid;
        }
        else if(arr[mid]>arr[mid-1])
        {
            low=mid+1;
        }
        else
        {
            high=mid-1;
        }
        
      }
      return -1;
    }
};
