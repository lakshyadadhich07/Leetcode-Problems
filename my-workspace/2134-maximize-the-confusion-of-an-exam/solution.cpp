class Solution {
public:
    int maxConsecutiveAnswers(string ans, int k) {
        int cnt1=0,cnt0=0;
        int maxi=0,i=0,l=0;
        while(i<ans.size())
        {
            if(ans[i]=='T')cnt1++;
            else cnt0++;
            if(min(cnt1,cnt0)>k)
            {
                if(ans[l]=='T')cnt1--;
                else cnt0--;
                l++;
            }
            maxi=max(maxi,cnt1+cnt0);
            i++;
        }
        return maxi;
    }
};
