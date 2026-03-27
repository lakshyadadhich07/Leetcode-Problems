class Solution {
public:
    bool areSimilar(vector<vector<int>>& mat, int k) {
        vector<vector<int>> a=mat;
        k=k%(mat[0].size());
        for(int i=0;i<a.size();i++)
        {
            if(i%2==0) rotate(a[i].begin(),a[i].begin()+k,a[i].end());
            else rotate(a[i].begin(),a[i].end()-k,a[i].end());
        }
        return a==mat;
    }
};
