class Solution {
public:
bool searchinRow(vector<vector<int>>&matrix,int target,int row)//O(log n)
{
    int n=matrix[0].size();
    int st=0,end=n-1;
    while(st<=end)
    {
        int mid=st+(end-st)/2;
        if(target==matrix[row][mid])
        {
            return true;
        }
        else if(target>matrix[row][mid])
        {
            st=mid+1;
        }
        else
        {
            end=mid-1;
        }
    }
    return false;
}
    bool searchMatrix(vector<vector<int>>& matrix, int target) {//O(log m)
        int m=matrix.size(),n=matrix[0].size();
        int startrow=0,endRow=m-1;
        while(startrow<=endRow)
        {
            int midRow=startrow+(endRow-startrow)/2;
            if(target>=matrix[midRow][0] && target<=matrix[midRow][n-1])
            {
                return searchinRow(matrix,target,midRow);
            }
            else if(target>=matrix[midRow][n-1])
            {
                startrow=midRow+1;
            }
            else{
                endRow=midRow-1;
            }
        }
        return false;
    }
};
