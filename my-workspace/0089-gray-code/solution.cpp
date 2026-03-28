class Solution {
public:
    vector<int> grayCode(int n) {
        vector<int>ans;
        ans.push_back(0);
        int prev=0;
        for(int i=1;i<=pow(2,n)-1;i++)
        {
            prev=i^(i>>1);

            ans.push_back(prev);
        }
        return ans;
    }
};
