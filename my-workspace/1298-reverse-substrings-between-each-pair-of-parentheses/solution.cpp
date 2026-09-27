class Solution {
public:
    string reverseParentheses(string s) {
        int n=s.size();
        stack<int>st;
        string ans="";
        for(int i=0;i<n;i++)
        {
            char ch=s[i];
            if(ch=='(')
            {
                st.push(ans.length());
            }
            else if(ch==')')
            {
                int start=st.top();
                st.pop();
                int end=ans.size()-1;
                string t=ans.substr(start,end-start+1);
                reverse(t.begin(),t.end());
                ans.replace(start, end-start+1, t);

            }
            else{
                ans+=ch;
            }
        }
        return ans;
    }
};
