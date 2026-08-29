class Solution {
public:
    vector<string> largestString(vector<int>& nums) {
        vector<string>ans;
        for(int &y:nums)
            {
                string s="";
                int x=y;
                for(int j=25;j>=0;j--)
                    {
                        int d=(1<<j);
                        if(d>x) continue;
                        int q=x/d;
                        s+=string(q,char(j+'a'));
                        x-=q*d;
                    }
                ans.push_back(s);
            }
        return ans;
    }
};
