class Solution {
public:
    int countCoveredBuildings(int n, vector<vector<int>>& b) {
        int m=b.size();
       vector<vector<int>>v(m);
       sort(b.begin(),b.end());
       for(int i=0;i<m;i++)
       {
            v[i]={b[i][1],b[i][0]};
       }
       sort(v.begin(),v.end());
       int ans=0;
       for(int i=1;i<m-1;i++)
       {
            int x=b[i][0];
            if(b[i-1][0]==x && b[i+1][0]==x)
            {
                vector<int>k={b[i][1],b[i][0]};
                auto idx = lower_bound(v.begin(), v.end(),k) - v.begin();
                if(idx<m-1 && v[idx-1][0]==b[i][1] && v[idx+1][0]==b[i][1])
                {
                    ans++;
                }
            }
       }
       return ans;
    }
};
