class Solution {
public:
    int longestSubsequence(vector<int>& nums) {
        int x=0;
        int n=nums.size();
        bool f=false;
        for(int t:nums)
        {
            x^=t;
            if(x!=0) f=true;
        }
        if(x!=0) return n;
        if(f) return n-1;
        return 0;
    }
};
