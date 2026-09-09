class Solution {
public:
    int numRabbits(vector<int>& answers) {
        unordered_map<int,int>mpp;
        for(auto &it:answers)
        {
            mpp[it]++;
        }
        long long ans=0;
        for(auto &[x,y]:mpp)
        {
            ans+=((y+x)/(x+1))*(x+1);
        }
        return ans;
    }
};
