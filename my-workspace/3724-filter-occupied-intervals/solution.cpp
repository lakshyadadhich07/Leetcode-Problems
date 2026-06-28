class Solution {
public:
    vector<vector<int>> filterOccupiedIntervals(vector<vector<int>>& t, int st, int e) {
        sort(t.begin(),t.end());
        vector<vector<int>>merge;
        for(auto it:t)
            {
                if(merge.empty() || it[0]>merge.back()[1]+1)
                {
                    merge.push_back(it);
                }
                else{
                    merge.back()[1]=max(it[1],merge.back()[1]);
                }
            }
        vector<vector<int>>ans;
        for(auto it:merge)
            {
                int l=it[0],r=it[1];
                if(r<st || l>e)
                {
                    ans.push_back({l,r});
                    continue;
                }
                if(l<st)
                {
                    ans.push_back({l,st-1});
                    
                }
                if(r>e)
                {
                    ans.push_back({e+1,r});
                }
            }
        return ans;
    }
};
