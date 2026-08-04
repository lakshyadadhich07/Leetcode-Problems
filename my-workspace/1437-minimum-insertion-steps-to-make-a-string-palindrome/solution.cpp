class Solution {
public:
    int cntpal(string &s)
    {
        string t=s;
        reverse(t.begin(),t.end());
        int n=s.size();
        int m=n;
        vector<int>prev(m+1,0),cur(m+1,0);
        for(int j=0;j<m;j++)prev[j]=0;
        for(int i=1;i<=n;i++)
        {
            for(int j=1;j<=m;j++)
            {
                if(s[i-1]==t[j-1]) cur[j]=1+prev[j-1];
                else cur[j]=max(cur[j-1],prev[j]);
            }
            prev=cur;

        }
        return prev[m];
    }
    int minInsertions(string str) {
       int n=str.size();
       return n-cntpal(str);
    }
};
