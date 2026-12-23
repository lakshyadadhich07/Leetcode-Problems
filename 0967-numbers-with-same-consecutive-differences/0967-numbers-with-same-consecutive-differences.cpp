class Solution {
public:
    void build(int num, int len, int n, int k, vector<int>& ans) {
        if (len == n) {
            ans.push_back(num);
            return;
        }
        int last = num % 10;
        if (last + k <= 9) {
            build(num * 10 + last + k, len + 1, n, k, ans);
        }
        if (k > 0 && last - k >= 0) {
            build(num * 10 + last - k, len + 1, n, k, ans);
        }
    }
    vector<int> numsSameConsecDiff(int n, int k) {
      vector<int> ans;
        for (int d = 1; d <= 9; d++) {
            build(d, 1, n, k, ans);
        }
        return ans;
    }
};