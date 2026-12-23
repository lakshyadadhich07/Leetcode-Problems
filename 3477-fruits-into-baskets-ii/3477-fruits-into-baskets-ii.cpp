class Solution {
public:
    int numOfUnplacedFruits(vector<int>& fruits, vector<int>& baskets) {
        int ans=0;
        for(int &x:fruits)
        {
            bool f=false;
            for(int i=0;i<baskets.size();i++)
            {
                if(x<=baskets[i]){
                    baskets[i]=0;
                    f=true;
                    break;
                }
            }
            if(!f) ans++;
        }
        return ans;
    }
};