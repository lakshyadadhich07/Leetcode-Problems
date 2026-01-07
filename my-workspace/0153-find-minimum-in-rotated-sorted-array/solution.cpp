class Solution {
public:
    int findMin(vector<int> &arr)  {
       int n=arr.size();
       int low=0,high=n-1,mini=INT_MAX;
       while(low<=high)
       {
         int mid=(low+high)/2;
         if(arr[mid]>=arr[low])
         {
            mini=min(mini,arr[low]);
            low=mid+1;
         }
         else
         {
            high=mid-1;
            mini=min(arr[mid],mini);
         }

       }
       return mini;
    }
};
