class Solution {
public:
    int timeRequiredToBuy(vector<int>& tickets, int k) {
        queue<int>q;
        for(int i=0;i<tickets.size();i++)
        {
            q.push(i);
        }
        int time=0;
        while(tickets[k]!=0)
        {
           
           if(tickets[q.front()])
           {
             q.push(q.front());
            tickets[q.front()]--;
            time++;
            q.pop();
           }
           else 
           {
            q.pop();
            continue;
           }
            
            
        }
        return time;
    }
};
