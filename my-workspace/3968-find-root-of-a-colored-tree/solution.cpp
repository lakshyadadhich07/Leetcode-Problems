class Solution {
public:
    int findColoredRoot(vector<vector<int>>& edges, string colors) {
        vector<int>ind(colors.size()),out(colors.size());
        auto get_val = [](char c){
            if (c == 'R') return 0;
            if (c == 'B') return 1;
            return 2; 
        };
        for(auto &e:edges)
        {
            int u=e[0],v=e[1];
            int c1=get_val(colors[u]),c2=get_val(colors[v]);
            if(c1==c2) return -1;
            if((c1+1)%3==c2)
            {
                ind[v]++;
                out[u]++;
            }
            else{
                ind[u]++;
                out[v]++;
            }
        }
        int root=-1;
        for(int i=0;i<colors.size();i++)
        {
            if(ind[i]>1) return -1;
            if(out[i]>2) return -1;
            if(ind[i]==0) root=i;
        }
        return root;
    }
};
