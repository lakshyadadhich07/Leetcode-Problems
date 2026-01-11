class Solution {
public:
    bool canweplace(vector<int>&arr,int mid,int m)
    {
        int cnt=1,last=arr[0];
        for(int i=1;i<arr.size();i++)
        {
            if(arr[i]-last>=mid)
            {
                cnt++;
                last=arr[i];
            }
        }
        if(cnt>=m)
        {
            return true;
        }
        else
        {
            return false;
        }
    }
    int maxDistance(vector<int>& a, int m) {
        sort(a.begin(),a.end());
        int low=1,high=a[a.size()-1]-a[0];
        while(low<=high)
        {
            int mid=(low+high)/2;
            if(canweplace(a,mid,m)==true)
            {
                low=mid+1;
            }
            else
            {
                high=mid-1;
            }
        }
        return high;
    }
};
