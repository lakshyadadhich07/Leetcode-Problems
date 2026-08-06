class Solution {
public:
    bool isMatch(string S2, string S1) {
        int n = S1.size();
        int m = S2.size();
        vector<bool> prev(m + 1, false);
        vector<bool> cur(m + 1, false);
        prev[0] = true;
       
        for (int i = 1; i <= n; i++) {
            fill(cur.begin(), cur.end(), false);
            bool f=true;
            for (int j = 1; j <= i; j++) {
            if (S1[j - 1] != '*')
            {
                f=false;
                break;
            }
        }
            cur[0]=f;
            for (int j = 1; j <= m; j++) {
                if (S1[i - 1] == S2[j - 1] || S1[i - 1] == '?') {
                    cur[j] = prev[j - 1];
                }
                else if (S1[i - 1] == '*') {
                    cur[j] = prev[j] || cur[j - 1];
                }
            }

            prev = cur;
        }
        return prev[m];

    }
};
