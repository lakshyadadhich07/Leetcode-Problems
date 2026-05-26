class Solution {
public:
    int passwordStrength(string s) {
        unordered_map<char,int>m;
        for(int i=0;i<s.length();i++)
        {
            m[s[i]]++;
           
        }
        int ans=0;
        for(auto [x,y]:m)
        {
             if(x>='a' && x<='z'){
                 ans+=1;
             }
              if(x>='A' && x<='Z'){
                ans+=2;
              }
                if(x>='0' && x<='9') {
                     ans+=3;
                }
                if(x=='!' || x=='@' || x=='#'||x=='$')
            {
                ans+=5;
            } 

        }
        return ans;
    }
};
