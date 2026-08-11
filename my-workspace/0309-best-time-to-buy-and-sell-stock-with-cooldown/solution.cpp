class Solution {
public:
    int maxProfit(vector<int>& a) {
        int n=a.size();
        vector<int>ahead(2,0),curr(2,0),after(2,0);
        for(int i=n-1;i>=0;i--)
        {
            for(int b=0;b<=1;b++)
            {
                int profit=0;
                if(b)
                {
                    profit=max(-a[i]+ahead[0],ahead[1]);
                }
                else{
                    profit=max(a[i]+after[1],ahead[0]);
                }
                curr[b]=profit;
            }
           after=ahead;
           ahead=curr;
        }
        return curr[1];
        
    }
};
