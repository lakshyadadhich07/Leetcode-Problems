class Solution {
public:
    int longestPalindrome(string s) {
        unordered_map<int,int>mpp;
        for(int i=0;i<s.length();i++)
        {
            mpp[s[i]]++;
        }
        int cnt=0,cnto=0;
        for(auto it:mpp)
        {
            if(it.second%2==0) cnt+=it.second;
            else if(it.second%2==1 )
            {
                cnt+=it.second-1;
                cnto=1;
            }
        }
        if(cnto) cnt+=1;
        return cnt;
    }
};
