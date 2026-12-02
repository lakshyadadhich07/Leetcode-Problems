class Solution {
public:
    //identify it is graph problem(hard)
    //solving using DSU
    vector<int> par;
    int find(int x)
    {
        if(par[x]==x) return x;
        return par[x]=find(par[x]);
    }
    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        int n=s.size();
        par.resize(n);
        for(int i=0;i<n;i++) par[i]=i;
        for(auto &p:pairs)
        {
            int u=find(p[0]),v=find(p[1]);
            if(u!=v) par[u]=v;
        }
        unordered_map<int,vector<int>>mp;
        for(int i=0;i<n;i++)
        {
            mp[find(i)].push_back(i);
        }
        for(auto &x:mp)
        {
            string temp="";
            for(int idx:x.second) temp+=s[idx];
            sort(temp.begin(),temp.end());
            for(int i=0;i<x.second.size();i++)
            {
                s[x.second[i]]=temp[i];
            }
        }
        return s;
    }
};