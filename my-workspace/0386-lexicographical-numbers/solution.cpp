class Solution {
public:
    vector<int> lexicalOrder(int n) {
        int curr=1;
        vector<int>a;
        for(int i=1;i<=n;i++)
        {
            a.push_back(curr);
            if(curr*10<=n) curr*=10;
            else{
                while(curr%10==9 || curr>=n) curr/=10;
                curr++;
            }
        }
        return a;
    }
};
