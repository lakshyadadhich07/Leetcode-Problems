class Solution {
public:
    int maxNumberOfFamilies(int n, vector<vector<int>>& r) {
        unordered_map<int,int>m;
        for(auto &x:r)
        {
            m[x[0]]|=(1<<x[1]);
        }
        int ans=0;
        for(auto &[x,y]:m)
        {
            bool l=!(y&((1<<2)|(1<<3)|(1<<4)|(1<<5)));
            bool l2=!(y& ((1<<6)|(1<<7)|(1<<8)|(1<<9)));
            bool l3=!(y&((1<<4)|(1<<5)|(1<<6)|(1<<7)));
            if(l && l2)ans+=2;
            else if(l || l2 || l3) ans+=1;
        }
        ans+=(n-m.size())*2;
        return ans;

    }
};
