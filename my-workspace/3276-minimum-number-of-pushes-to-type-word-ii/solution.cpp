class Solution {
public:
    int minimumPushes(string word) {
        vector<int>freq(26);
        for(char c:word)
        {
            freq[c-'a']++;
        }
        sort(freq.rbegin(),freq.rend());
        int ans=0;
        for(int i=0;i<26;i++)
        {
            if(freq[i]>0)
            {
                ans+=(freq[i]*(i/8 + 1));
            }
            else break;
        }
        return ans;
    }
};
