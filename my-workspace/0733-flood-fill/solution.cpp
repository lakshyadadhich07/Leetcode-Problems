class Solution {
public:
    void dfs(int row,int col,vector<vector<int>>&ans,vector<vector<int>>& image,int color,int ini)
    {
        ans[row][col]=color;
        int delrow[]={-1,0,1,0};
        int delcol[]={0,1,0,-1};
        for(int i=0;i<4;i++)
        {
            int nrow=row+delrow[i];
            int ncol=col+delcol[i];
            if(nrow>=0 && nrow<image.size() && ncol>=0 && ncol<image[0].size() && image[nrow][ncol]==ini && ans[nrow][ncol]!=color)
            {
                dfs(nrow,ncol,ans,image,color,ini);
            }
        }
    }
    vector<vector<int>> floodFill(vector<vector<int>>& image, int sr, int sc, int color) {
        int inicolor=image[sr][sc];
        vector<vector<int>>ans=image;
        dfs(sr,sc,ans,image,color,inicolor);
        return ans;
    }
};
