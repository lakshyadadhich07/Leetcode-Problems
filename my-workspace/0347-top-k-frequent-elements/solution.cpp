class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        map<int,int>mpp;
        for(int i=0;i<nums.size();i++)
        {
            mpp[nums[i]]++;
        }
         vector<pair<int,int>>v;
        for(auto &p:mpp)
        {
            v.push_back({p.second,p.first});
        }
        sort(v.rbegin(),v.rend());
        vector<int>result;
        for(int i=0;i<k && i<v.size();i++)
        {
            result.push_back(v[i].second);
        }
        return result;

    }
};
