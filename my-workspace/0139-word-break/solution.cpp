class Solution {
public:
    bool wordBreak(string s, vector<string>& wordDict) {
        int n=s.size();
         if(s.size()==1)
         {
              for(auto &str:wordDict) if(str==s) return true;
              return false;
         }
        vector<bool>dp(n+1,false);
        dp[n]=true;
        for(int i=n-1;i>=0;i--){
            bool curr=false;
            for(auto &str:wordDict)
            {
                int m=str.size();
                if(i+m<=n && s.substr(i,m)==str)
                {
                    curr|=dp[i+m];
                }
            }
            dp[i]=curr;
        }
        return dp[0];
    }
};
