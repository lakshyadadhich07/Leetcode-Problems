class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int>freq(26,0);
        int cnt=0;
        for(char &c:s)
        {
            freq[c-'a']++;
            if(freq[c-'a']==1) cnt++;
        }
        if(cnt==k) return 0;
        vector<int>c;
        for(int i=0;i<26;i++)
        {
            if(freq[i]>0) c.push_back(freq[i]);
        }
        sort(c.begin(),c.end());
        int ans=0;
        for(int i=0;i<cnt-k;i++)
        {
            ans+=c[i];
        }
        return ans;
    }
};