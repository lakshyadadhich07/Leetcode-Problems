class Solution {
public:
    vector<long long> distance(vector<int>& nums) {
        unordered_map<int,vector<int>>mpp;
        for(int i=0;i<nums.size();i++)
        {
            mpp[nums[i]].push_back(i);
        }
        vector<long long int>arr((int)nums.size());
        unordered_map<int, vector<long long>> prefix;
        for(auto &p : mpp) {
            auto &v = p.second;
            prefix[p.first].resize(v.size());
            prefix[p.first][0] = v[0];
            for(int i=1; i<v.size(); i++) {
                prefix[p.first][i] = prefix[p.first][i-1] + v[i];
            }
        }
       for(int i=0; i<nums.size(); i++) {
            auto &v = mpp[nums[i]];
            auto &pre = prefix[nums[i]];
            int idx = lower_bound(v.begin(), v.end(), i) - v.begin();
            long long left = (idx>0 ? (1LL*i*idx - pre[idx-1]) : 0);
         long long right = ((pre.back() - pre[idx]) - 1LL*i*(v.size()-idx-1));
            arr[i] = left + right;
        }
        return arr;
    }
};
