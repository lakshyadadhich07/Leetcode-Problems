class Solution {
public:
    vector<int> maxDepthAfterSplit(string seq) {
        stack<int>a,b;
        int n=seq.size();
        vector<int>ans(n);
        stack<int>prev;
        for(int i=0;i<seq.size();i++)
        {
            if(seq[i]=='(' && (a.empty() || b.size()>a.size()))
            {
                a.push(i);
                ans[i]=0;
                prev.push(0);
            }
            else if(seq[i]=='(')
            {
                b.push(i);
                ans[i]=1;
                prev.push(1);
            }
            else if(seq[i]==')')
            {
                if(prev.top()==0)
                {
                    ans[i]=0;
                    a.pop();
                    prev.pop();
                }
                else{
                    ans[i]=1;
                    b.pop();
                    prev.pop();
                }
            }
        }
        return ans;
    }
};
