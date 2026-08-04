class Solution {
public:
    vector<int> findMissingElements(vector<int>& nums) {
        vector<int>arr(101,0);
        int mx=*max_element(nums.begin(),nums.end());
        int mn=*min_element(nums.begin(),nums.end());
        arr[mx]=1;
        arr[mn]=1;
        for(int i:nums)
        {
            arr[i]=1;
        }
        vector<int>ans;
        for(int i=mn+1;i<mx;i++)
        {
            if(!arr[i]) ans.push_back(i);
        }
        return ans;
    }
};
