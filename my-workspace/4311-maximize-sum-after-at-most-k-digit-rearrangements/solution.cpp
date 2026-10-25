class Solution {
public:
    long long maximizeSum(vector<int>& nums, int k) {
        priority_queue<int>pq;
        for(int i=0;i<nums.size();i++)
        {
            string s=to_string(nums[i]);
            sort(s.rbegin(),s.rend());
            int t=stoi(s);
            if(t>nums[i]){
               pq.push(t-nums[i]);
            }
        }
        long long sum=0;
        while(!pq.empty() && k>0)
        {
            auto x=pq.top();
            sum+=x;
            pq.pop();
            k--;
            // cout<<x<<" ";
        }
        return accumulate(nums.begin(),nums.end(),0LL)+sum;
    }
};
