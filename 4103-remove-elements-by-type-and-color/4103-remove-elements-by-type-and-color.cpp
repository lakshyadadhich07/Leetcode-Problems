class Solution {
public:
    bool canRemoveAll(vector<int>& types, vector<int>& colors, vector<int>& groupSize) {
        vector<tuple<int,int,int>>st;
        for(int i=0;i<types.size();i++)
        {
            if(!st.empty() && get<0>(st.back()) == types[i] && get<1>(st.back()) == colors[i]) {
                get<2>(st.back())++;
            } 
            else {
                st.push_back({types[i], colors[i], 1});
            }
            auto &[t,c,sz] = st.back();
            if(groupSize[t] == sz) {
                st.pop_back();
            }
        }
        return st.empty();
    }
};