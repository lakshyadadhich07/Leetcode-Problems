class Solution {
public:
  int maximum(vector<int>&arr,int n)
  {
    int maxi=INT_MIN;
    for(int i=0;i<n;i++)
    {
          maxi=max(arr[i],maxi);
    }
  
    return maxi;
  }
  int calcceil(vector<int>arr,int n,int mid)
  {
      int sum=0;     
      for(int i=0;i<n;i++)
      {
        sum+=(arr[i]+mid-1)/mid;
      }
      return sum;
  }
  int smallestDivisor(vector<int> &arr, int limit) {
       int n=arr.size();
       int low=1;
       int high=maximum(arr,n),ans=0;
       while(low<=high)
       {
          int mid=(low+high)/2;
          int sum=calcceil(arr,n,mid);
          if(sum<=limit) 
          {
            ans=mid;
            high=mid-1;
          }
          else
          {
            low=mid+1;
          }
       }
       return ans;
    }
};
