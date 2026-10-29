class Solution {
public:
    int numberOfArithmeticSlices(vector<int>& nums) {
        if(nums.size()<3) return 0;
        int n=nums.size();
        int cnt=0;
        for(int i=0;i<n-2;i++)
        {
            int diff=2001;
            for(int j=i;j<n-1;j++)
            {
                if(nums[j+1]-nums[j]==diff || diff==2001){
                    diff=nums[j+1]-nums[j];
                    if(j-i+1>=2)cnt++;
                } 
                else break;
            
            }
        }
        return cnt;
    }
};
