class Solution {
public:
    string longestPalindrome(string s) {
         int n=s.size();
        vector<vector<bool>>dp(n+1,vector<bool>(n+1,false));
        int maxi=1,idx=0;
        for(int i=0;i<n;i++)
        {
            dp[i][i]=true;
            if(i<n-1 && s[i]==s[i+1])
            {
                dp[i][i+1]=true;
                if(maxi<2)
                {
                    maxi=2;
                    idx=i;
                }
            }
        }
        for(int len=3;len<=n;len++)
        {
            for(int i=0;i+len-1<n;i++)
            {
                int j=i+len-1;
                if(s[i]==s[j] && dp[i+1][j-1])
                {
                    dp[i][j]=true;
                    if(maxi<j-i+1)
                    {
                        maxi=j-i+1;
                        idx=i;
                    }
                }
            }
        }
        return s.substr(idx,maxi);
    }
};
