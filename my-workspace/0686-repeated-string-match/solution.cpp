class Solution {
public:
int match(string text, string pattern) {
    int n = pattern.size();
    vector<int> lps(n, 0);
    int pre = 0, suff = 1;
    while (suff < n) {
        if (pattern[pre] == pattern[suff]) {
            lps[suff] = pre + 1;
            pre++;
            suff++;
        } else {
            if (pre == 0) {
                suff++;
            } else {
                pre = lps[pre - 1];
            }
        }
    }
    int i = 0, j = 0;
    while (i < text.size()) {
        if (text[i] == pattern[j]) {
            i++; j++;
            if (j == n) {
                return 1;
            }
        } else {
            if (j == 0) {
                i++;
            } else {
                j = lps[j - 1];
            }
        }
    }
    return 0;
}

    int repeatedStringMatch(string a, string b) {
        if(a==b) return 1;
        int rep=1;
        string temp=a;
        while(temp.size()<b.size())
        {
            temp+=a;
            rep++;
        }
        if(match(temp,b)==1)
        {
            return rep;
        }
        rep++;
        temp+=a;
        if(match(temp,b)==1) return rep;
        return -1;
    }
};
