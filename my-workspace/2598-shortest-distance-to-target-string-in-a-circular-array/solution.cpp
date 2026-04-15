class Solution {
public:
    int closestTarget(vector<string>& words, string tar, int st) {
        set<int>ans;
        int n=words.size();
        for(int i=0;i<words.size();i++)
        {
            if(words[i]==tar)
            {
                ans.insert(i);
            }
        }
        if(ans.empty())
        {
            return -1;
        }
        if(ans.count(st))
        {
            return 0;
        }
        int mini=INT_MAX;
        for(auto it:ans)
        {
            int diff=abs(it-st);
            mini=min(mini,min(diff,n-diff));
        }
        return mini;
    }
};
