class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string t="";
        for(auto &str:words)
        {
            t+=str;
            if(t==s) return true;
        }
        return false;
    }
};