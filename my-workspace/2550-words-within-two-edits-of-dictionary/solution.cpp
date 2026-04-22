class Solution {
public:
 bool check(string s1,string s2)
 {
    int cnt=0;
    for(int i=0;i<s1.length();i++)
    {
        if(s1[i]!=s2[i]) cnt++;
        if(cnt>2) break;
    }
    if(cnt<=2) return true;
    return false;
 }
    vector<string> twoEditWords(vector<string>& q, vector<string>& d ){
        int n=q.size();
        int m=d.size();
        vector<string>ans;
        for(int i=0;i<n;i++)
        {
            for(int j=0;j<m;j++)
            {
                if(check(q[i],d[j]))
                {
                    ans.push_back(q[i]);
                    break;
                }
            }
        }
        return ans;
    }
};
