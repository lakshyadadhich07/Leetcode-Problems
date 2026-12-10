class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int,int>f,r;
        for(auto &it:operations)
        {
            if(!r.count(it[0]))
            {
                f[it[0]]=it[1];
                r[it[1]]=it[0];
            }
            else{
                f[r[it[0]]]=it[1];
                r[it[1]]=r[it[0]];
                r.erase(it[0]);
            }
        }
        for(auto &x:nums)
        {
            if(f.count(x))
            {
                x=f[x];
            }
        }
        return nums;
    }
};