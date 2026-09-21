class Solution {
public:
    vector<string> wordBreak(string s, vector<string>& wordDict) {
         int n=s.size();
         if(s.size()==1)
         {
              for(auto &str:wordDict) if(str==s) return {str};
              return {};
         }
        vector<vector<string>>dp(n+1);
        dp[n].push_back("");
        for(int i=n-1;i>=0;i--){
            for(auto &str:wordDict)
            {
                int m=str.size();
                if(i+m<=n && s.substr(i,m)==str)
                {
                    for(string &t:dp[i+m])
                    {
                        if(t.empty())
                        {
                            dp[i].push_back(str);
                        }
                        else{
                            dp[i].push_back(str+" "+t);
                        }
                    }
                }
            }
        }
        return dp[0];
    }
};
