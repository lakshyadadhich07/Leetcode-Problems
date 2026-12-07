class Solution {
public:
    vector<vector<int>> res;

    void build(int idx, vector<int>& v, vector<int>& candidates, int target) {
        if (target == 0){
            res.push_back(v);
            return;
        }
        for (int i = idx; i < candidates.size(); i++) {
            if (candidates[i] > target) break;
            v.push_back(candidates[i]);
            build(i, v, candidates, target - candidates[i]);
            v.pop_back();
        }
    }
    vector<vector<int>> combinationSum(vector<int>& candidates, int target) {
        res.clear();
        sort(candidates.begin(), candidates.end());
        vector<int> v;
        build(0, v, candidates, target);
        return res;
    }
};