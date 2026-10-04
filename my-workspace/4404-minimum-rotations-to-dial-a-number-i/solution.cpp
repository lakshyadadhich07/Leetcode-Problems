class Solution {
public:
    int minRotations(string s) {
        int ans=0,curr=0;
        for(char &c:s)
            {
                int num=c-'0';
                ans+=min(10-abs(num-curr),abs(num-curr));
                curr=num;
            }
        return ans;
    }
};
