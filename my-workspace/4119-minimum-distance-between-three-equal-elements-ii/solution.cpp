class Solution {
public:
    int minimumDistance(vector<int>& nums) {
        map<int,vector<int>>mpp;
        for(int i=0;i<nums.size();i++)
        {
             mpp[nums[i]].push_back(i);
        }
        int ans=INT_MAX;
        for(auto it:mpp)
        {
            if(it.second.size()<3) continue;
            for (int i=0;i+2<it.second.size(); i++) {
                int a = it.second[i], b = it.second[i+1], c = it.second[i+2];
                int dist = abs(a-b) + abs(b-c) + abs(c-a);
                ans = min(ans, dist);
            }
        }
        return ans==INT_MAX?-1:ans;
    }
};
