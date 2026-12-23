class Solution {
public:
    unordered_set<int>st;
    void build(string s,int k,int n)
    {
        if(s.size()==n)
        {
            st.insert(stoi(s));
            return;
        }
        char c=s.back();
        if(c+k>='0' && c+k<='9'){
        s.push_back(c+k);
        build(s,k,n);
        s.pop_back();
        }
        if(c-k>='0' && c-k<='9'){
        s.push_back(c-k);
        build(s,k,n);
        s.pop_back();
        }
    }
    vector<int> numsSameConsecDiff(int n, int k) {
        st.clear();
        for(char c='1';c<='9';c++)
        {
            string s="";
            s+=c;
            build(s,k,n);
        }
        vector<int>ans(st.begin(),st.end());
        return ans;
    }
};