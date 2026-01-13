class Solution {
public:
int fun(vector<int>&a,int mid,int n)
    {
        int suba=1,subarraysum=0;
        for(int i=0;i<n;i++)
        {
            if(subarraysum+a[i]<=mid)
            {
                subarraysum+=a[i];
            }
            else{
                suba++;
                subarraysum=a[i];
            }
        }
        return suba;
    }
    int splitArray(vector<int>&a, int k) {
        int n=a.size();
         int low=*max_element(a.begin(),a.end());
        int high=accumulate(a.begin(),a.end(),0);
        while(low<=high)
        {
            int mid=(low+high)/2;
            int cnt=fun(a,mid,n);
            if(cnt>k) low=mid+1;
            else high=mid-1;

        }
        return low;
    }
};
