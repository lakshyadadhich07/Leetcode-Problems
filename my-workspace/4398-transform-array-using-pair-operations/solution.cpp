class Solution {
public:
    bool canTransform(vector<int>& source, vector<int>& target) {
        long long sum=0,sum1=0;
        for(int i=0;i<source.size();i++)
        {
            if(source[i]==target[i]) continue;
            sum+=source[i];
            sum1+=target[i];
        }
        return sum==sum1;
    }
};
