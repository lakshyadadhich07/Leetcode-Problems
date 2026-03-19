class Solution {
public:
    bool isPalindrome(string s) {
        string s2;
        for (int i = 0; i < s.size(); i++) {
            if (isalnum(s[i])) {
                if (s[i] >= 'A' && s[i] <= 'Z') {
                    s2 += s[i] + 32;
                } else {
                    s2 += s[i];
                }
            }
        }
        int nn = s2.size();
        for (int i = 0; i < nn / 2; i++) {
            if (s2[i] != s2[nn - i - 1]) {
                return false;
            }
        }
        return true;
            
    }
};
