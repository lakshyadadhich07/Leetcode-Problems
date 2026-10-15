class Solution {
public:
    string build(vector<int>& cost, int target, vector<string>& dp)
    {
        if (target==0) return "";
        if (target<0) return "0";
        if (dp[target] != "-1") return dp[target];
        string ans= "0";
        for (int i=8; i>= 0; i--)
        {
            string res = build(cost, target - cost[i], dp);
            if (res != "0")
            {
                string curr= char('1' + i) + res;
                if (ans=="0" || curr.size()>ans.size())
                {
                    ans=curr;
                }
            }
        }
        return dp[target]=ans;
    }
    string largestNumber(vector<int>& cost, int target) {
        vector<string>dp(target+1,"-1");
        string ans=build(cost,target,dp);
        return ans;
    }
};
