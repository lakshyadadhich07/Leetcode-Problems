class Solution {
public:
    string subStrHash(string s, int power, int modulo, int k, int hashValue) {
        int n=s.size();
        long long curr=0,p=1,idx=-1;
        for (int i = 1; i < k; i++) {
            p = (p * power) % modulo;
        }
        for (int i = n - 1; i >= n - k; i--) {
            curr = (curr * power + (s[i] - 'a' + 1)) % modulo;
        }
        if (curr == hashValue) {
            idx = n-k;
        }
        for(int i=n-1-k;i>=0;i--)
        {
            long long remove = (s[i + k] - 'a' + 1);
            curr = (curr - (remove * p) % modulo + modulo) % modulo;
            curr = (curr * power + (s[i] - 'a' + 1)) % modulo;
            if (curr == hashValue) {
                idx = i;
            }
        }
        return s.substr(idx,k);
    }
};
