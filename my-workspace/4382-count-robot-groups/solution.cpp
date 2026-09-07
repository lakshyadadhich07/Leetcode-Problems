class Solution {
public:
    int countGroups(vector<int>& position, vector<int>& speed, int d) {
        int n=position.size();
        int prev=speed[n-1],cnt=1;
        for(int i=n-2;i>=0;i--)
        {
            if(speed[i]>prev || abs(position[i+1]-position[i])<=d)
            {
                continue;
            }
            
             cnt++;
            prev=speed[i];
            
        }
        return cnt;
    }
};
