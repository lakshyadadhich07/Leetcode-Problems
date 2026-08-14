class Solution {
public:
    int maximumLengthSubstring(string s) {
        int n=s.size();
        int maxi=0,i=0,j=0;
        unordered_map<char,int>mpp;
        while(i<n)
        {
            mpp[s[i]]++;
            while(mpp[s[i]]>2)
            {
                mpp[s[j]]--;
                j++;
            }
            maxi=max(maxi,i-j+1);
            i++;
        }
        return maxi;
    }
};
