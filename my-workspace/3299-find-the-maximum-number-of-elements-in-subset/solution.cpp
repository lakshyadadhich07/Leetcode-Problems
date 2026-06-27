class Solution {
public:
    int maximumLength(vector<int>& nums) {
        unordered_map<long long,long long>mp;
        for(int x:nums)
        {
            mp[x]++;
        }
        int ans=1;
        if(mp.count(1))
        {
            int cnt=mp[1];
            if(cnt%2) ans=max(ans,cnt);
            else ans=max(ans,cnt-1);
        }
        for(auto [x,y]:mp)
        {
            if(x==1) continue;
            long long num=x;
            int l=0;
            while(mp.count(num) && mp[num]>=2)
            {
                l+=2;
                if(num>1e9) break;
                num=num*num;
            }
            if(mp.count(num)) l++;
            else l--;
            ans=max(ans,l);
        }
        return ans;
    }
};
