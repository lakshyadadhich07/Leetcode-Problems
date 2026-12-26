class Solution {
public:
    int maxActiveSectionsAfterTrade(string s) {
        if(s.size()==1)
        {
            if(s[0]=='1') return 1;
            else return 0;
        }

        string t="1"+s+"1";
        vector<tuple<char,int,int>>b;
        char curr=t[0];
        int cnt=1,idx=0;
        for(int i=1;i<t.size();i++)
        {
            if(t[i]==curr)
            {
                cnt++;
            }
            else{
                b.push_back({curr,cnt,idx});
                idx=i;
                curr=t[i];
                cnt=1;
            }
        }
        b.push_back({curr,cnt,idx});
        int maxi=0;
        idx=-1;
        if(b.size()<3)
        {
            int cnt=count(s.begin(),s.end(),'1');
            return cnt;
        }
         cnt=count(s.begin(),s.end(),'1');
         maxi=cnt;
        for(int i=0;i<b.size()-2;i++)
        {
            if(get<0>(b[i])=='0' && get<0>(b[i+1])=='1' && get<0>(b[i+2])=='0')
            {
                if(maxi<get<1>(b[i])+cnt+get<1>(b[i+2]))
                {
                    maxi=get<1>(b[i])+cnt+get<1>(b[i+2]);
                    // idx=get<2>(b[i+1]);
                }
            }
        }
        return maxi;

    }
};