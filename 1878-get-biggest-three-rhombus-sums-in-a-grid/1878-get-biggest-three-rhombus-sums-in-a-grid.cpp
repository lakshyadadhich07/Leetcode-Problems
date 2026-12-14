class Solution {
public:
    vector<int> getBiggestThree(vector<vector<int>>& grid) {
        int m=grid.size(),n=grid[0].size();
        set<int>st;
        for(int i=0;i<m;i++)
        {
            for(int j=0;j<n;j++)
            {
                st.insert(grid[i][j]);
                for(int k=1;;k++)
                {
                    int b=i+2*k,l=j-k,r=j+k;
                    if(b>=m || l<0 || r>=n) break;
                    int sum=0;
                    int x=i,y=j;
                     for(int t=0;t<k;t++)
                    {
                        sum+=grid[x+t][y+t];
                    }
                    for(int t=0;t<k;t++)
                    {
                        sum+=grid[x+k+t][y+k-t];
                    }
                     for(int t=0;t<k;t++)
                    {
                        sum+=grid[x+2*k-t][y-t];
                    }
                     for(int t=0;t<k;t++)
                    {
                        sum+=grid[x+k-t][y-k+t];
                    }
                    st.insert(sum);
                }
            }
        }
        vector<int>ans;
        for(auto it=st.rbegin();it!=st.rend() && ans.size()<3;it++)
        {
            ans.push_back(*it);
        }
        return ans;
    }
};