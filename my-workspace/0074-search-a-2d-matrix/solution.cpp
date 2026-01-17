class Solution {
public:
bool searchMatrix(vector<vector<int>>&mat,int target)//O(log n)
{
     int col=mat[0].size(),row=mat.size();
        for(int i=0;i<row;i++)
        {
            int low=0,high=col-1;
            if(target<=mat[i][high] && target>=mat[i][low])
            {
                while(low<=high)
                {
                int mid=low+(high-low)/2;
                if(mat[i][mid]==target) return true;
                else if(mat[i][mid]>target) high=mid-1;
                else low=mid+1;


                 }
            }
            
        }
        return false;
 }
};
