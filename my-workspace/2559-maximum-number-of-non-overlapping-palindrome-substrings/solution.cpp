class Solution {
public:
    int maxPalindromes(string s, int k) {
        int n=s.size();
        if(k==1) return n;
        int cnt=0;
        for(int i=0;i<=n-k;)
        {
            int c=1;
            for(int d:{k,k+1})
            {
                if(i+d<=n)
                {
                    string t = s.substr(i, d);
                    string rev = t;
                    reverse(rev.begin(), rev.end());
                    if(t==rev)
                    {
                        c=d;
                        cnt++;
                        break;
                    }
                }
            }
            i+=c;
        }
        return cnt;
    }
};
