class Solution {
public:
    vector<string>ans;
    void build(string t,int o,int c)
    {
        if(o==0 && c==0){
            ans.push_back(t);
        } 
        if(o > 0) {
            build(t + "(", o-1,c);
        }
        if(c > o) {
            build(t + ")",o,c-1);
        }
    }
    vector<string> generateParenthesis(int n) {
        build("",n,n);
        return ans;
    }
};
