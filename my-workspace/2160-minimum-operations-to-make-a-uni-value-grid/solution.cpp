class Solution {
public:
    int minOperations(vector<vector<int>>& grid, int x) {
        vector<int>v;
        set<int>st;
        for(int i=0;i<grid.size();i++)
        {
            for(int j=0;j<grid[i].size();j++)
            {
                v.push_back(grid[i][j]);
                st.insert(grid[i][j]%x);
            }
        }
        if(st.size()>1)
        {
            return -1;
        }
        sort(v.begin(),v.end());
        int n=v.size();
        int t=v[n/2],cnt=0;
        for(int i=0;i<n;i++)
        {
            cnt+=abs(v[i]-t);
        }
        cnt/=x;
        if(n%2==0)
        {
            t=v[n/2-1];  
            int cnt1=0;
            for(int i=0;i<n;i++)
            {
                cnt1+=abs(v[i]-t);
            }
            cnt1/=x;
            cnt=max(cnt,cnt1);
        }
        return cnt;
        
    }
};
