class Solution {
public:
    bool stoneGameIX(vector<int>& stones) {
        int n=stones.size();
        unordered_map<int,int>mpp;
        for(int i=0;i<n;i++)
        {
            mpp[stones[i]%3]++;
        }
        if(mpp[0]%2==0) return (mpp[1]>0 && mpp[2]>0);
        else return abs(mpp[1]-mpp[2])>2;
    }
};
