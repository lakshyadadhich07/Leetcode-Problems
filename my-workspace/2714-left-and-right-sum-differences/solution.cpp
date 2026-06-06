class Solution {
public:
    vector<int> leftRightDifference(vector<int>& a) {
        int n=a.size();
        vector<int>pre(n);
        pre[0]=0;
        for(int i=0;i<n-1;i++)
        {
            pre[i+1]=pre[i]+a[i];
        }
       int sum=accumulate(a.begin(),a.end(),0LL);
        for(int i=0;i<n;i++)
        {
            int x=sum-a[i]-pre[i];
            pre[i]=abs(x-pre[i]);
        }
        return pre;

    }
};
