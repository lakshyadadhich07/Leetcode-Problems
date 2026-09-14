class Solution {
public:
    bool parseBoolExpr(string s) {
        if(s=="f"||s=="t") return s=="f"?false:true;
        stack<char>st;
        int i=0;
        while(i<s.size())
        {
            if(s[i]=='f' || s[i]=='t'){
                st.push(s[i]);
                i++;
            }
            else if(s[i]=='(' || s[i]=='!' || s[i]=='&'|| s[i]=='|')
            {
                st.push(s[i]);
                i++;
            }
           else if(s[i]==')'){
                vector<char>v;
                while(!st.empty() && st.top()!='('){
                    v.push_back(st.top());
                    st.pop();

                }
                st.pop();
                char op=st.top();
                st.pop();
                bool ans;
                if(op=='!')
                {
                    ans=(v[0]=='t')?false:true;
                }
                else if(op=='&')
                {
                    ans=true;
                    for(char &c:v) if(c=='f') ans=false;
                }
                else{
                    ans=false;
                    for(char &c:v) if(c=='t') ans=true;
                }
                st.push(ans?'t':'f');
                i++;

           }
           else i++;
        }
        return st.top()=='t';
    }
};
