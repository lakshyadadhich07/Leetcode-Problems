class Solution {
public:
    string build(string half, string mid) {
        string rev = half;
        reverse(rev.begin(), rev.end());
        return half + mid + rev;
    }
    string lexPalindromicPermutation(string s, string target) {
        vector<int>freq(26);
        for(char &c:s)
        {
            freq[c-'a']++;
        }
        int cnt=0,ch=-1;
        for(int i=0;i<26;i++)
        {
            if(freq[i]%2)
            {
                cnt++;
                ch=i;
            }
        }
        if(cnt>1) return "";
        string mid="";
        if(ch!=-1) mid+=char(ch+'a');
        for(int i=0;i<26;i++)
        {
            freq[i]/=2;
        }
        int m=s.size()/2;
        if(m==0) {
            if(s>target) return s;
            return "";
        }
        string pre=target.substr(0,m);
        string half="";
        int i=0;
        for(;i<m;i++)
        {
            int p=pre[i]-'a';
            if(freq[p]==0) break;
            half+=pre[i];
            freq[p]--;
        }
        if(i==m)
        {
            string p = build(half, mid);
            if (p > target)
                return p;
            i--;
            freq[pre[i] - 'a']++;
            half.pop_back();
        }
        for (; i >= 0; i--) {
            int x = pre[i]-'a';
            for (int c=x+1; c<26; c++) {
                if (freq[c] > 0) {
                    string res = half;
                    res += char(c + 'a');
                    freq[c]--;
                    for (int k = 0; k < 26; k++) {
                        res += string(freq[k], char(k + 'a'));
                    }
                    return build(res, mid);
                }
            }
            if (i > 0) {
                freq[pre[i-1]-'a']++;
                half.pop_back();
            }
        }
        return "";
    }
};
