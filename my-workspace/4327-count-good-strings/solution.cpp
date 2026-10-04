class Solution {
public:
    const int MOD=1e9+7;
    vector<vector<long long>>mul(vector<vector<long long>>&A,vector<vector<long long>>&B)
    {
        vector<vector<long long>>C(2,vector<long long>(2,0));
        for(int i=0;i<2;i++)
        {
            for(int j=0;j<2;j++)
            {
                for(int k=0;k<2;k++)
                {
                    C[i][j]=(C[i][j]+A[i][k]*B[k][j])%MOD;
                }
            }
        }
        return C;
    }
    vector<vector<long long>>power(vector<vector<long long>>&A,long long p)
    {
        vector<vector<long long>>id={{1,0},{0,1}};
        while(p>0)
        {
            if(p&1) id=(mul(id,A));
            A=mul(A,A);
            p/=2;
        }
        return id;
    }
    int countGoodStrings(long long n) {
        if(n==0) return 2;
        if(n==1 || n==2) return 2;
        vector<vector<long long>>ans={{1,1},{1,0}};
        ans=power(ans,n-1);
        return (2*ans[0][0])%MOD;
    }
};
