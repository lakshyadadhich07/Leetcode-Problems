class Solution {
public:
    bool carPooling(vector<vector<int>>& trips, int capacity) {
        int maxPos = 0;
        for (auto &it : trips) {
            maxPos = max(maxPos, it[2]);
        }
        vector<int>a(maxPos+2,0);
        int cnt=0;
        for(auto it:trips)
        {
            int l=it[1];
            int r=it[2];
            a[l]+=it[0];
            a[r]-=it[0];
        }
        for(int i=1;i<=maxPos+1;i++)
        {
            a[i]+=a[i-1];
        }
        for(int i=0;i<=maxPos+1;i++)
        {
            if(a[i]>capacity) return false;
        }
        return true;
    }
};
