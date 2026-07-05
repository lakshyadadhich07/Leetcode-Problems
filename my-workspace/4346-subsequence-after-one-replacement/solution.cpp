class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int n=s.size(),m=t.size();
        if(n>m) return false;
        vector<int>l(n,m+1);
        int j=0;
        for(int i=0;i<n;i++)
            {
                while(j<m && t[j]!=s[i])
                    {
                        j++;
                    }
                if(j<m)
                {
                    l[i]=j;
                    j++;
                }
                else{
                    break;
                }
            }
        if(l[n-1]<=m)
        {
            return true;
        }
        vector<int>r(n,-1);
        j=m-1;
        for(int i=n-1;i>=0;i--)
            {
                while(j>=0 && t[j]!=s[i])
                    {
                        j--;
                    }
                if(j>=0)
                {
                    r[i]=j;
                    j--;
                }
                else{
                    break;
                }
            }
        for(int i=0;i<n;i++)
            {
                int lb=(i>0)?l[i-1]:-1;
                int rb=(i<n-1)?r[i+1]:m;
                if(lb+1<rb)
                {
                    return true;
                }
            }
        return false;
    }
};
