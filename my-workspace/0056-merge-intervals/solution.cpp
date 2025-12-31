class Solution {
public:
    vector<vector<int>> merge(vector<vector<int>>& arr) {
        sort(arr.begin(), arr.end());

        vector<vector<int>> ans;
        ans.push_back(arr[0]);  // start with the first interval

        for (int i = 1; i < arr.size(); i++) {
            // Compare with the last interval in ans
            if (arr[i][0] <= ans.back()[1]) {
                // Overlap → merge
                ans.back()[1] = max(ans.back()[1], arr[i][1]);
            } else {
                // No overlap → add new interval
                ans.push_back(arr[i]);
            }
        }
        return ans;
    }
};

