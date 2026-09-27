class Solution {
public:
    vector<int> rearrangeArray(vector<int>& nums) {
        map<int,int>mpp;
        for(int &x:nums) mpp[x]++;
        vector<int>ans;
        while(ans.size()<nums.size())
        {
        for(auto &[x,y]:mpp)
            {
                if(y>0)
                {
                    ans.push_back(x);
                    y--;
                }
            }
        }
        return ans;
    }
};
