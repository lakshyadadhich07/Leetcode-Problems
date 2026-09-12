class Solution {
public:
    int countSpecialIntegers(vector<int>& nums) {
        unordered_map<int,vector<int>>mpp;
        for(int i=0;i<nums.size();i++)
        {
             mpp[nums[i]].push_back(i);   
        }
        int ans=0;
        for(auto &[x,y]:mpp)
            {
                if(y.size()<3) continue;
                int diff=y[1]-y[0];
                if((int)(y.size()-1)*diff+y[0]!=y.back()) continue;
                bool ok=true;
                for(int i=y[1];i<=y.back();i+=diff)
                {
                    if(nums[i]!=x)
                    {
                        ok=false;
                        break;
                    }
                }
                if(ok) ans++;
            }
        return ans;
    }
};
