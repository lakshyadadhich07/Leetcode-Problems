class Solution {
public:
   
    long long minOperations(vector<int>& nums) {
         static vector<long long>even,odd;
    static bool f=false;
if(!f){
        f=true;
        for(int i=1;i<100000;i++)
        {
            long long t1=i,temp=i/10;
            while(temp>0)
            {
                t1=t1*10+(temp%10);
                temp/=10;
            }
            long long t2=i;
            temp=i;
            while(temp>0){
                t2=t2*10+(temp%10);
                temp/=10;
            }
            for(long long p:{t1,t2})
                {
            if(p%2==0)
            {
                even.push_back(p);
            }
            else odd.push_back(p);  
                }
        }
            sort(even.begin(),even.end());
            sort(odd.begin(),odd.end());
}
        long long cnt=0;
        for(int x:nums){
            const vector<long long>&a=(x%2==0)?even:odd;
            auto it=lower_bound(a.begin(),a.end(),x)-a.begin();
            long long op=INT_MAX;
            if(it<a.size())
            {
                op=min(op,(a[it]-x)/2);
                // cout<<(a[it]-x)/2<<" ";
            }
            if(it!=0)
            {
                op=min(op,(x-a[it-1])/2);
                // cout<<(x-a[it-1])/2<<" ";
            }
            cnt+=op;
        }
        return cnt;
    }
};
