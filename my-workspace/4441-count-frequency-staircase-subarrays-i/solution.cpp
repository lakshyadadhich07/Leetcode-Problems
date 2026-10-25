class Solution {
public:
    int countStaircase(vector<int>& nums) {
        unordered_set<int>st;
        int n=nums.size();
        for(int i=2;;i++)
        {
            long long x=(i*1LL*(i+1))/2;
            if(x<=n) st.insert(x);
            else break;
        }
        int ans=n;
        for(int i=0;i<n-2;i++)
        {
             unordered_map<int,int>el,mp;
                int t=1;
                for(int j=i;j<n;j++){
                    if(!mp.count(nums[j]))
                    {
                        el[t++]=nums[j];
                    }
                    mp[nums[j]]++;
                    int len=j-i+1;
                    if(st.count(len))
                    {
                        bool f=true;
                    
                    for(int k=1;;k++)
                    {
                        if(el.count(k))
                        {
                            if(mp[el[k]]!=k){
                                f=false;
                                break;
                            }
                        }
                        else break;
                    }
                    if(f) ans++;
                    }
                }
            }
        return ans;
    }
};
