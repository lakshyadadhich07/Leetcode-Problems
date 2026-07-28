class Solution {
public:
    string smallestPalindrome(string s) {
        if(s.size()==1) return s;
        vector<int>a(26,0);
        for(auto c:s)
        {
            a[c-'a']++;
        }
        string l="",mid="";
        for(int i=0;i<26;i++){
            if(a[i]%2)
            {
                if(mid.empty()) mid=string(1,i+'a');
                a[i]--;
            }
            l+=string(a[i]/2,char(i+'a'));
        }
        string right=l;
        reverse(right.begin(),right.end());
        return l+mid+right;
       
    }
};
