class Solution {
public:
    int getLength(vector<int>& nums) {
        int n=nums.size();
        if(n<=1) return n;
        int maxi=1;
        for(int i=0;i<n;i++)
            {
                int max_f=0;
                unordered_map<int,int>freq;
                for(int j=i;j<n;j++)
                    {
                        freq[nums[j]]++;
                        max_f=max(max_f,freq[nums[j]]);
                           if(freq.size()==1)
                           {
                               maxi=max(maxi,j-i+1);
                           }
                        else{
                            if(max_f%2!=0) continue;
                            bool p=true;
                            bool ismax=false;
                            bool ishalf=false;
                            for(auto it:freq)
                                {
                                    if(it.second==max_f) ismax=true;
                                    else if(it.second==max_f/2) ishalf=true;
                                    else{
                                        p=false;
                                        break;
                                    }
                                }
                            if(p && ismax && ishalf)
                            {
                                maxi=max(maxi,j-i+1);
                            }
                        }
                        
                        
                        
                    }
            }
        return maxi;
    }
};
