class Solution {
public:
    int maxProfit(int k, vector<int>& a) {
       int n=a.size();
       vector<vector<int>> ahead(2, vector<int>(k+1, 0));
        vector<vector<int>> cur(2, vector<int>(k+1, 0));
        for(int i=n-1;i>=0;i--)
        {
            for(int b=0;b<=1;b++)
            {
                for(int t=0;t<=k;t++)
                {
                    long long profit=0;
                    if(b)
                    {
                        profit=max(-a[i]+ahead[0][t],ahead[1][t]);
                    }
                    else{
                        if(t>0)profit=max(a[i]+ahead[1][t-1],ahead[0][t]);
                        else profit=ahead[0][t];
                    }
                   cur[b][t]=profit;
                }
            }
            ahead=cur;
        }
        return ahead[1][k];
    }
};
