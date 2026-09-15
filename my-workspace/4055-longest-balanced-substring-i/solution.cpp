class Solution {
public:
    int longestBalanced(string s) {
        int maxi=0,n=s.size();
        for(int i=0;i<n;i++)
        {
            int cnt=0;
             vector<int>freq(26);
             
            for(int j=i;j<n;j++)
            {
                freq[s[j]-'a']++;
                cnt=max(cnt,freq[s[j]-'a']);
                bool f=true;
                for(int K=0;K<26;K++)
                {
                        if(freq[K]==cnt ||freq[K]==0)
                        {
                            continue;
                        }
                        else{
                            f=false;
                            break;
                        }
                }
                if(f) maxi=max(maxi,j-i+1);
            }
        }
        return maxi;
    }
};
