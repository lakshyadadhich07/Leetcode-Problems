class Solution {
public:
    int elevatorRequests(int n, vector<int>& r) {
        int curr=0;
        long long ans=0;
        for(int &x:r)
            {
                ans+=abs(curr-x);
                curr=x;
            }
        return ans;
    }
};
