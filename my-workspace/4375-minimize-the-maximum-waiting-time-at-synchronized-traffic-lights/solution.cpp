class Solution {
public:
    int minPenalty(int period, vector<int>& l, vector<int>& a) {
        int maxi=*max_element(l.begin(),l.end());
        int ans=0;
        for(int &x:a)
            {
                int r=x%period;
                if(r<maxi) continue;
                int curr=period-r;
                ans=max(ans,curr);
            }
        return ans;
    }
};
