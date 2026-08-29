class Solution {
public:
    vector<int> lexicographicallySmallestArray(vector<int>& nums, int limit) {
        int n=nums.size();
        vector<pair<int,int>>v(n);
        for(int i=0;i<n;i++)
        {
            v[i]={nums[i],i};
        }
        sort(v.begin(),v.end());
        vector<vector<int>>comp;
        vector<int>c;
        c.push_back(v[0].second);
        for(int i=0;i<n-1;i++)
        {
            if(v[i+1].first-v[i].first<=limit)
            {
                c.push_back(v[i+1].second);
            }
            else{
                comp.push_back(c);
                vector<int>().swap(c);
                if(i+1<n)c.push_back(v[i+1].second);
            }
        }
        if(!c.empty())comp.push_back(c);
        vector<int>ans(n);
        for(auto &it:comp)
        {
            vector<int>t=it;
            sort(t.begin(),t.end());
            int i=0;
            for(auto &c:it)
            {
                ans[t[i++]]=nums[c];
            }
        }
        return ans;
    }
};
