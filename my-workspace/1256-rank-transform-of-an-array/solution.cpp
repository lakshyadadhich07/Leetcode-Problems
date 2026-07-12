class Solution {
public:
    vector<int> arrayRankTransform(vector<int>& arr) {
        vector<int>t=arr;
        sort(t.begin(),t.end());
        t.erase(unique(t.begin(),t.end()),t.end());
        for(int i=0;i<arr.size();i++)
        {
            arr[i]=lower_bound(t.begin(),t.end(),arr[i])-t.begin()+1;
        }
        return arr;
    }
};
