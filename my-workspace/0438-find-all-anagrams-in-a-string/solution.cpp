class Solution {
public:
     bool isfreqsame(int freq[], int freq2[]) {
        for (int i = 0; i < 26; i++) {
            if (freq[i] != freq2[i]) {
                return false;
            }
        }
        return true;
    }
    vector<int> findAnagrams(string s, string p) {
        int m = s.length(), n = p.length();
        if (n > m) return {};
        vector<int>ans;
        int freq[26] = {0}, windFreq[26] = {0};
        for (int i = 0; i < n; i++) {
            freq[p[i] - 'a']++;
            windFreq[s[i] - 'a']++;
        }
        if (isfreqsame(freq, windFreq)){
            ans.push_back(0);
        }
        for (int i = n; i < m; i++) {
            windFreq[s[i] - 'a']++;               
            windFreq[s[i - n] - 'a']--; 
            if (isfreqsame(freq, windFreq)){
                ans.push_back(i-n+1);
            }
        }
        return ans;
    }
};
