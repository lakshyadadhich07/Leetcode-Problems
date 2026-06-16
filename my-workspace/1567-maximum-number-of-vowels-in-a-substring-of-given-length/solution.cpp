class Solution {
public:
    int maxVowels(string s, int k) {
        int cnt=0,maxi=0,i=0,l=0;
        unordered_map<char,int>mpp;
        while(i<s.size())
        {
            cnt++;
            if(s[i]=='a' || s[i]=='e'||s[i]=='i'||s[i]=='o'||s[i]=='u')
            {
                mpp[s[i]]++;
            }
           if(cnt>k)
            {
                if(s[l]=='a' || s[l]=='e'||s[l]=='i'||s[l]=='o'||s[l]=='u')
                {
                    mpp[s[l]]--;
                    if(mpp[s[l]]==0) mpp.erase(s[l]);
                }
                cnt--;
                l++;
            }
            int c=0;
            for(auto it:mpp)
            {
                c+=it.second;
            }
            maxi=max(maxi,c);
            i++;
        }
        return maxi;
    }
};
