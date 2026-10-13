class Solution {
public:
    long long maxAlternatingSum(vector<int>& nums) {
        priority_queue<int>pq;
        for(int &x:nums)
        {
            pq.push(abs(x));
        }
        int val=(nums.size()+1)/2;
        long long sum=0;
        for(int i=0;i<val;i++)
        {
            sum+=pq.top()*1LL*pq.top();
            pq.pop();
        }
        while(!pq.empty())
        {
            sum-=(pq.top()*1LL*pq.top());
            pq.pop();
        }
        return sum;
    }
};
