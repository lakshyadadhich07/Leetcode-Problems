class Solution {
public:
   int findmax(vector<int>&arr,int n)
 {
    int maxi=0;
    for(int i=0;i<n;i++)
    {
        maxi=max(maxi,arr[i]);
    }
    return maxi;
 }
 long long Totalhrs(vector<int>&arr,int mid,int n)
 {
    long long Hrs=0;
    for(int i=0;i<n;i++)
    {
        Hrs+=(arr[i]+mid-1)/mid;
    }
    return Hrs;
 }
    int minEatingSpeed(vector<int>& arr, int h) {
        int n=arr.size();
    int low=1,high=findmax(arr,n);
    int ans=INT_MAX;
    while(low<=high)
    {
        int mid=(low+high)/2;
        long long Tothrs=Totalhrs(arr,mid,n);
        if(Tothrs<=h)
        {
            high=mid-1;
            ans=mid;
        }
        else
        {
            low=mid+1;
        }
    }
    return ans;
    }
};
