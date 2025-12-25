class Solution{
public:
    int subarraySum(vector<int> &arr, int k){
        unordered_map<int,int>mpp;
        mpp[0]=1;
        int Presum=0,cnt=0;
        for(int i=0;i<arr.size();i++)
        {
            Presum+=arr[i];
            int remove=Presum-k;
            cnt+=mpp[remove];
            mpp[Presum]+=1;
        }
        return cnt;
    }
};
