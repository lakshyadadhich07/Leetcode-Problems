class Solution {
public:
    int numberOfSpecialChars(string s) {
        unordered_map<char,int>l;
         unordered_map<char,int>u;
         unordered_map<char,int>f;
         int n=s.size();
         for(int i=0;i<n;i++)
         {
            if(s[i]>='a' && s[i]<='z')
            {
                if(u[s[i]-32]>0)
                {
                    f[s[i]]=0;
                }
                else{
                    f[s[i]]=1;
                }
                l[s[i]]++;
            }
            else{
                u[s[i]]++;
            }
         }
         int cnt=0;
         for(auto [x,y]:l)
         {
            if(f[x]==1 && u[x-32]>0) cnt++;
         }
         return cnt;
    }
};
