class Solution {
public:
    vector<int> validSequence(string word1, string word2) {
        //greedy 
        int n = word1.size();
        int m = word2.size();
        vector<int> suf(n + 1, 0);
        int p = m - 1; 
        for (int i = n - 1; i >= 0; --i) {
            if (p >= 0 && word1[i] == word2[p]) {
                p--;
            }
            suf[i] = (m - 1) - p; 
        }
        
        vector<int> ans;
        int j = 0; 
        bool changed = false; 
        for (int i = 0; i < n && j < m; ++i) {
            if (word1[i] == word2[j]) {
                ans.push_back(i);
                j++;
            } 
            else if (!changed && suf[i + 1] >= m - 1 - j) {
                ans.push_back(i);
                j++;
                changed = true;
            }
        }
        
        if (ans.size() == m)
        {
            return ans;
        }
        return {};
    }
};
