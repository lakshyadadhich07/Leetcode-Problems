class Solution {
public:
    int n,m;
    bool vis[41][41][2005];
    bool dfs(int i, int j, int diff,string& s1,string& s2)
    {
        if (i == n && j == m) return diff == 0;
        if (vis[i][j][diff + 1000]) return false;
        vis[i][j][diff + 1000] = true;
        if (i < n && isdigit(s1[i]) && diff <= 0) {
            int num = 0;
            for (int k = i; k < n && isdigit(s1[k]); k++) {
                num = num * 10 + (s1[k] - '0');
                if (dfs(k + 1, j, diff + num, s1, s2)) return true;
            }
            return false;
        }
        if (j < m && isdigit(s2[j]) && diff >= 0) {
            int num = 0;
            for (int k = j; k < m && isdigit(s2[k]); k++) {
                num = num * 10 + (s2[k] - '0');
                if (dfs(i, k + 1, diff - num, s1, s2)) return true;
            }
            return false;
        }
        if (diff > 0 && j < m) {
            return dfs(i, j + 1, diff - 1, s1, s2);
        }
        if (diff < 0 && i < n) {
            return dfs(i + 1, j, diff + 1, s1, s2);
        }
        if (diff == 0 && i < n && j < m && s1[i] == s2[j]) {
            return dfs(i + 1, j + 1, 0, s1, s2);
        }
        return false;
    }
    bool possiblyEquals(string s1, string s2) {
        n=s1.size();
        m=s2.size();
        memset(vis,0,sizeof(vis));
        return dfs(0,0,0,s1,s2);
    }
};