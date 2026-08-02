class Solution {
public:
    vector<int> countTasks(vector<int>& tasks, vector<int>& shifts) {
        int n=tasks.size();
        vector<long long>pref(n+1,0);
        for(int i=0;i<n;i++)
            {
                pref[i+1]=pref[i]+tasks[i];
            }
        vector<int>ans;
        long long s=0;
        for(int &t:shifts)
            {
                long long cur=t+s;
                if(cur>=pref[n])
                {
                    ans.push_back(0);
                    s=0;
                    continue;
                }
                int idx=upper_bound(pref.begin(),pref.end(),cur)-pref.begin();
                ans.push_back(n-idx+1);
                s=cur;
            }
        return ans;
    }
};
