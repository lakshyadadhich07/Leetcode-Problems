class Solution {
public:
    unordered_set<string> ans;
    int mini;
    int count(int x,int cnt,string &t,int i,string &s)
    {
        if(x>mini) return (int)s.size();
        if(cnt<0) return (int)s.size();
        if(i==s.size()){
            if(cnt==0){
                if(x<mini){
                    mini =x;
                     ans.clear(); 
                    ans.insert(t);
                    return 0;
                }
             
            else if (x == mini) {
                    ans.insert(t);
                    return 0;
                }
            }
            else return (int)s.size();
        }
        int val=0;
        if(s[i]=='(') val=1;
        else if(s[i]==')') val=-1;
        t.push_back(s[i]);
        int  np=count(x,cnt+val,t,i+1,s);
        t.pop_back();
        int p=(int)s.size();
        if(s[i]=='('||s[i]==')')
        {
          p=count(x+1,cnt,t,i+1,s);
        }
        return min(np,p);
    }
    vector<string> removeInvalidParentheses(string s) {
        mini=s.size();
        ans.clear();
        string t="";
        count(0,0,t,0,s);
        vector<string>a(ans.begin(),ans.end());
        return a;
    }
};
