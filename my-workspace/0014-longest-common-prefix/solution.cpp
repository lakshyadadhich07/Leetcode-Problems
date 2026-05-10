class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        int n=strs.size();
        string ans="";
        sort(strs.begin(),strs.end());
        int j=0;
        while(j<strs[0].length())
        {
        for(int i=1;i<n;i++)
        {
            if(strs[0][j]!=strs[i][j])
            {
                return ans;
            }
        }
        ans+=strs[0][j];
        j++;
        }
        return ans;
    }
};
