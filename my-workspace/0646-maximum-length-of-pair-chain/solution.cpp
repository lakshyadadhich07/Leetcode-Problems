class Solution {
public:
    int findLongestChain(vector<vector<int>>& pairs) {
         auto comp = [&](const vector<int>& a, const vector<int>& b){
            return a[1] < b[1];  
        };
        sort(pairs.begin(), pairs.end(), comp);
        int prev= pairs[0][1];
        int ans = 1;
        for(int i=1; i<pairs.size(); ++i){
            if(pairs[i][0] > prev){
                ++ans;
                prev= pairs[i][1];
            }
        }
        return ans;
    }
};
