class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int>freq(101);
        for(auto &x:bulbs)
        {
            freq[x]++;
        }
        vector<int>ans;
        for(int i=1;i<=100;i++)
        {
            if(freq[i]%2)
            {
                ans.push_back(i);
            }
        }
        return ans;
    }
};