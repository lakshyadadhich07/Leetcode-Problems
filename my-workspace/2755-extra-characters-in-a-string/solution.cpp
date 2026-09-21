class Solution {
public:
    int minExtraChar(string s, vector<string>& dictionary) {
        int n=s.size();
         if(s.size()==1)
         {
              for(auto &str:dictionary) if(str==s) return 0;
              return 1;
         }
        vector<int>dp(n+1,0);
        int cnt=0;
        for(int i=n-1;i>=0;i--){
            dp[i]=dp[i+1]+1;
            for(auto &str:dictionary)
            {
                int m=str.size();
                if(i+m<=n && s.substr(i,m)==str)
                {
                   dp[i]=min(dp[i],dp[i+m]);
                }
            }
        }
        return dp[0];
    }
};
