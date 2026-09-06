class Solution {
public:
    int countGoodRotations(vector<int>& nums) {
        int n=nums.size();
         vector<int>pref=nums;
        pref.insert(pref.end(),nums.begin(),nums.end());
        long long sum1=0,sum2=0;
        for(int i=0;i<n/2;i++) sum1+=pref[i];
        for(int i=n/2;i<n;i++) sum2+=pref[i];
        int cnt=0;
        for(int i=0;i<n;i++)
        {
            if(sum1>sum2) cnt++;
            sum1=sum1-pref[i]+pref[i+n/2];
            sum2=sum2-pref[i+n/2]+pref[i+n];
        }
        return cnt;
    }
};
