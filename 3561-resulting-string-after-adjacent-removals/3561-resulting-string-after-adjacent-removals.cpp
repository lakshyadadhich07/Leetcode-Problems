class Solution {
public:
    string resultingString(string s) {
       stack<int>st;
       for(int i=0;i<s.size();i++)
       {
            int curr=(int)(s[i]-'a');
            if(!st.empty() && (abs(st.top()-curr)==1 || abs(st.top()-curr)==25))
            {
                st.pop();
            }
            else{
                st.push(curr);
            }
       }
       if(st.empty()) return "";
       string ans="";
       while(!st.empty())
       {
         ans+=(char)(st.top()+'a');
         st.pop();
       }
       reverse(ans.begin(),ans.end());  
       return ans;
    }
};