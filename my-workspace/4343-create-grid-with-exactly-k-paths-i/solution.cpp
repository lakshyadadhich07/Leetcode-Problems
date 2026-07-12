class Solution {
public:
    vector<string>build(int m,int n,int k)
    {
         vector<string>g(m,string(n,'#'));
        for(int j=0;j<n;j++)
            {
                g[0][j]='.';
            }
        for(int i=0;i<m;i++)
            {
                g[i][n-1]='.';
            }
        for(int i=n-k;i<n;i++)
            {
                g[1][i]='.';
            }
        
        return g;
    }
    vector<string> createGrid(int m, int n, int k) {
        if(m==1 || n==1)
        {
            if(k==1) return vector<string>(m,string(n,'.'));
            else return {};
        }
        if(n>=k) return build(m,n,k);
        if(m>=k)
        {
            vector<string>t=build(n,m,k);
            vector<string>g(m,string(n,'#'));
            for(int i=0;i<n;i++)
                {
                    for(int j=0;j<m;j++)
                        {
                            g[j][i]=t[i][j];
                        }
                }
            return g;
        }
        if(m==3 && n==3 && k==4)
        {
            return {"..#","...","#.."};
        }
        return {};
       
        
    }
};
