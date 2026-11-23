class Solution {
public:
    vector<vector<string>>ans;
    vector<int>queenCol;
    bool isSafe(int row,int col)
    {
        for(int r=0;r<row;r++)
        {
            if(queenCol[r]==col) return false;
            if(abs(r-row)==abs(col-queenCol[r])) return false;
        }
        return true;
    }
    void printBoard(int N) 
    {
        vector<string>temp(N);
        for (int r = 0; r < N; r++)
        {
            for (int c = 0; c < N; c++)
            {
               if(queenCol[r]==c) temp[r].push_back('Q');
               else temp[r].push_back('.');
            }
        }
        ans.push_back(temp);
    }
    void solve(int row,int N)
    {
        if (row == N) {
            printBoard(N);
        }
        for (int col = 0; col < N; col++) {
            if (isSafe(row, col)) {
                queenCol[row] = col; 
                solve(row + 1,N);
            }
        }
    }
    vector<vector<string>> solveNQueens(int n) {
        queenCol.resize(n);
        if(n==2 || n==3) return ans;
        solve(0,n);
        return ans;
    }
};