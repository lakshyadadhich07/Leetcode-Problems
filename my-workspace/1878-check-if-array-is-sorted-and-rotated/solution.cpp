class Solution{	
	public:
		bool check(vector<int>& nums){
            vector<int>s=nums;
            sort(s.begin(),s.end());
			for(int x=0;x<nums.size();x++)
			{
                bool ok=true;
				for(int i=0;i<nums.size();i++)
                {
                    if(nums[i]!=s[(i+x)%nums.size()])
                    {
                        ok=false;
                        break;
                        
                    }
                }
                if(ok) return true;
			}
			return false;
		}
};
