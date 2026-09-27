class Solution {
public:
    int maxSubarray(vector<int>& nums) {
        int i=1,j=0,len=1,n=nums.size();
        map<int,int>mpp;
        mpp[nums[0]]++;
        while(i<n)
        {
            bool f=true;
            mpp[nums[i]]++;
           
            for(auto &it:mpp)
                {
                    int val=nums[i]-it.first;
                    if(val==it.first )
                    {
                        if(it.second>1){
                            f=false;
                            break;
                        } 
                        
                    }
                    else if(val>0 && mpp.find(val)!=mpp.end())
                    {
                        f=false;
                        break;
                    }
                    else if (val<0 && mpp.find(-val)!=mpp.end())
                    {
                        if(-val==nums[i])
                        {
                            if(mpp[-val]>1)
                            {
                                f=false;
                                break;
                            }
                            
                        }
                        else{
                            f=false;
                            break;
                        }
                    }
                }
            // cout<<f<<" "<<i<<endl;
            while(j<n && !f)
            {
               mpp[nums[j]]--;
                if(mpp[nums[j]]==0) mpp.erase(nums[j]);
                j++;
                bool ok=true;
                for(auto &it:mpp)
                    {
                        int val=nums[i]-it.first;
                        if(val==it.first)
                        {
                            if(it.second>1){
                                ok=false;
                                break;
                            } 
                            
                        }
                        else if(val>0 && mpp.find(val)!=mpp.end())
                        {
                            ok=false;
                            break;
                        }
                        else if(val<0 && mpp.find(-val)!=mpp.end())
                        {
                                if(-val==nums[i])
                            {
                                if(mpp[-val]>1)
                                {
                                    ok=false;
                                    break;
                                }
                                
                            }
                            else{
                                ok=false;
                                break;
                            }
                        }
                    }
                if(ok) f=true;
                // cout<<j<<" ";
            }
            if(f)len=max(len,i-j+1);
            i++;
        }
        return len;
    }
};
