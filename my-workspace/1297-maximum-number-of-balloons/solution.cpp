class Solution {
public:
    int maxNumberOfBalloons(string text) {
        
        unordered_map<char,int>m;
        for(int i=0;i<text.size();i++)
        {
            m[text[i]]++;
        }
        unordered_map<char,int>mp;
        string t="balloon";
        for(int i=0;i<t.size();i++)
        {
            mp[t[i]]++;
        }
        int ans=INT_MAX;
        for(auto [x,y]:mp)
        {
            ans=min(ans,m[x]/y);
        }
        return ans;
    }
};
