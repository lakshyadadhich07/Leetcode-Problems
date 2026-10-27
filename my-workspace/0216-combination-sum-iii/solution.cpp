class Solution {
public:
    void backtrack(int num,int k,int n,vector<int>&temp,vector<vector<int>>&ans)
    {
        if(temp.size()==k)
        {
            if(n==0) ans.push_back(temp);
            return;
        }
        for(int i=num;i<=9;i++)
        {
            if(i>n) break;
            temp.push_back(i);
            backtrack(i+1,k,n-i,temp,ans);
            temp.pop_back();
        }
    }
    vector<vector<int>> combinationSum3(int k, int n) {
        vector<vector<int>>ans;
        if(n<(k*(k+1))/2) return ans;
        if(n>(45-((9-k)*(9-k+1))/2)) return ans;
        vector<int>temp;
        backtrack(1,k,n,temp,ans);
        return ans;
    }
};
