class Solution {
public:
    int countPermutations(vector<int>& complexity) {
        const int MOD=(1e9+7);
        int mini=*min_element(complexity.begin(),complexity.end());
       long long cnt=0;
        for(int &x:complexity)
        {
            if(x==mini) cnt++;
        }
        if(cnt>1 || complexity[0]!=mini) return 0;
        cnt=1;
        for(int i=2;i<=complexity.size()-1;i++)
        {
            cnt=(cnt*i)%MOD;
        }
        return cnt%MOD;
    }
};
