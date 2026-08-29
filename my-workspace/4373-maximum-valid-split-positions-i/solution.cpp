class Solution {
public:
     int calc(vector<int>&a)
    {
        int n=a.size();
        if(n<=1) return 0;
        vector<int>pre(n);
        pre[0]=a[0];
        for(int i=1;i<n;i++)
            {
                pre[i]=gcd(pre[i-1],a[i]);
            }
        vector<int>suf(n);
        suf[n-1]=a[n-1];
        for(int i=n-2;i>=0;i--)
            {
                suf[i]=gcd(suf[i+1],a[i]);
            }
        int cnt=0;
        for(int i=0;i<n-1;i++){
            if(pre[i]==suf[i+1])
            {
                cnt++;
            }
            
        }
        return cnt;
    }
    int maxValidSplits(vector<int>& nums) {
        int maxi=calc(nums);
        for(int i=0;i<nums.size();i++)
            {
                vector<int>a;
                for(int j=0;j<nums.size();j++)
                    {
                        if(i!=j) a.push_back(nums[j]);
                    }
                cout<<maxi;
                maxi=max(maxi,calc(a));
            }
        return maxi;
    }
};
