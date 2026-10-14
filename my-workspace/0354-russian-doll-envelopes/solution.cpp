class Solution {
public:
    static bool comp(const vector<int>&a1,vector<int>&a2)
    {
        if(a1[0]==a2[0]) return a1[1]>a2[1];
        return a1[0]<a2[0];
    }
    int maxEnvelopes(vector<vector<int>>& envelopes) {
        // greedy+LIS
        sort(envelopes.begin(),envelopes.end(),comp);
        vector<int>lis;
        for(auto &e:envelopes)
        {
            int h=e[1];
            auto it=lower_bound(lis.begin(),lis.end(),h);
            if(it==lis.end())
            {
                lis.push_back(h);
            }
            else{
                *it=h;
            }
        }
       return lis.size();
    }
};
