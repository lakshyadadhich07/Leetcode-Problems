class Solution {
public:
    long long countCommas(long long n) {
        if(n<1000) return 0;
        return max(0LL,(n-1000+1))+max(0LL,(n-1000000+1))+max(0LL,(n-1000000000+1))+max(0LL,(n-1000000000000+1))+
        max(0LL,(n-1000000000000000)+1);
    }
};
