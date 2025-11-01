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

    bool checkInclusion(string s1, string s2) {
        int n = s1.length(), m = s2.length();
        if (n > m) return false;

        int freq[26] = {0}, windFreq[26] = {0};

        // Initialize frequency arrays
        for (int i = 0; i < n; i++) {
            freq[s1[i] - 'a']++;
            windFreq[s2[i] - 'a']++;
        }

        // Check first window
        if (isfreqsame(freq, windFreq)) return true;

        // Slide the window
        for (int i = n; i < m; i++) {
            windFreq[s2[i] - 'a']++;               // Add new character
            windFreq[s2[i - n] - 'a']--;           // Remove old character
            if (isfreqsame(freq, windFreq)) return true;
        }

        return false;
    }
};
