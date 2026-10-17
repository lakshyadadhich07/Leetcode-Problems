class Solution {
public:
    int countSubstrings(string s) {
        //expand from centre approach (optimal)
        int n=s.size();
        int cnt=0;
        auto expand=[&](int left, int right){
            while (left >= 0 && right < n && s[left]==s[right]) {
                cnt++;
                left--;
                right++;
            }
        };
        for (int i = 0; i < n; i++) {
            expand(i, i);
            expand(i, i + 1);
        }
        return cnt;
    }
};
