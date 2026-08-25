class Solution {
public:
    int missingMultiple(vector<int>& nums, int k) {
        unordered_set<int>st(nums.begin(),nums.end());
        for(int j=k; ;j+=k)
        {
            if(!st.count(j)) return j;
        }
        return -1;
    }
};
