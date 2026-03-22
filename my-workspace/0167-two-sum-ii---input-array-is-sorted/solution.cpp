class Solution {
public:
    vector<int> twoSum(vector<int>& arr, int tar) {
        int i=0,j=arr.size()-1;
        while(i<j)
        {
            if(arr[i]+arr[j]==tar)
            {
                return {i+1,j+1};

            }
            else if(arr[i]+arr[j]<tar)
            {
                i++;
            }
            else
            {
                j--;
            }
        }
        return {-1,-1};
    }
};
