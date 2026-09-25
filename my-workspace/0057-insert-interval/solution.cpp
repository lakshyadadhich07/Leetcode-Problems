class Solution {
public:
    vector<vector<int>> insert(vector<vector<int>>& intervals, vector<int>& newInterval) {
        map<int, int> m;
        for(auto& p:intervals){
            ++m[p[0]];
            --m[p[1]];
        }
        ++m[newInterval[0]];
        --m[newInterval[1]];
        int cnt=0;
        vector<vector<int>> ans;
        int start;
        for(auto& i : m){
            if(cnt==0){
                start = i.first;
            }
            cnt += i.second;
            if(cnt == 0){
                ans.push_back({start, i.first});
            }
        }
        return ans;
    }
};
