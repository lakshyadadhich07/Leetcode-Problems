class Solution {
public:
    int sortableIntegers(vector<int>& nums) {
        vector<int>div,s;
        int n=nums.size(),ans=0;
        s=nums;
        sort(s.begin(),s.end());
        for(int i=1;i*i<=n;i++)
        {
            if(n%i==0)
            {
                div.push_back(i);
                if(n/i != i)
                {
                    div.push_back(n/i);
                }
            }
        }
        for(int &x:div)
        {
            bool f=true;
            int prev=0;
            if(x==1 && is_sorted(nums.begin(),nums.end()))
            {
                ans+=x;
                continue;
            }
            for(int i=0;i<n;i+=x)
            {
              int cnt=0;
              int mini=nums[i],maxi=nums[i];
              for(int j=i;j<i+x-1;j++)
              {
                if(nums[j]>nums[j+1])
                {
                    cnt++;
                }
                mini=min(mini,nums[j+1]);
                maxi=max(maxi,nums[j+1]);
              }
              if(nums[i+x-1]>nums[i]) cnt++;
              if(cnt>1 || prev>mini){
                f=false;
                break;
              }
              prev=maxi;
            }
            if(f)
            {
                ans+=x;
            }
        }
        return ans;
    }
};
