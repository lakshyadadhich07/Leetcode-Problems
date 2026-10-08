class Solution {
public:
    string removeOuterParentheses(string s) {
        stack<char>st;
        string ans="";
        int cnt=0;
        for(int i=0;i<s.size();i++)
        {
            if(s[i]=='(') cnt++;
            else cnt--;
            st.push(s[i]);
            if(cnt==0)
            {
                if(!st.empty())st.pop();
                string t="";
                while(st.size()>1)
                {
                    t+=st.top();
                    st.pop();
                }
                reverse(t.begin(),t.end());
                ans+=t;
                if(!st.empty())st.pop();
            }
        }
        return ans;
    }
};
