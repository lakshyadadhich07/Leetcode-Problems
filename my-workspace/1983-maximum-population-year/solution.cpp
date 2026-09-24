class Solution {
public:
    int maximumPopulation(vector<vector<int>>& logs) {
        map<int,int>line;
        for(auto &it:logs)
        {
            ++line[it[0]];
            --line[it[1]];

        }
        int cnt=0,maxi=0,y=0;
        for(auto &[a,b]:line)
        {
            cnt+=b;
            if(cnt>maxi)
            {
                maxi=cnt;
                y=a;
            }
        }
        return y;
    }
};
