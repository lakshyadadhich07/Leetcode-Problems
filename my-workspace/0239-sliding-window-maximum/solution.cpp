class Solution {
public:
    vector<int> maxSlidingWindow(vector<int>& nums, int k) {
        int i=0,j=0;
        int cnt=0;
        vector<int>ans;
        multiset<int>s;
        while(i<nums.size())
        {
            s.insert(nums[i]);
            cnt++;
            while(cnt>k)
            {
                auto it=s.find(nums[j]);
                s.erase(it);
                cnt--;
                j++;
            }
            if(cnt==k)
            {
                ans.push_back(*s.rbegin());
            }
            i++;
        }
        return ans;
    }
};
