class Solution {
public:
    string mapWordWeights(vector<string>& words, vector<int>& weights) {
        vector<char>m(26);
        for(int i=0;i<26;i++)
        {
            m[i]='z'-i;
        }
        unordered_map<char,int>mp;
        for(int i=0;i<26;i++)
        {
            mp[i+'a']=weights[i];
        }
        int n=words.size();
        int i=0;
        int sum=0;
        string t="";
        for(int j=0;j<n;j++)
        {
            sum=0;
            int mm=words[j].size();
            for(int k=0;k<mm;k++)
            {
                sum+=mp[words[j][k]];

            }
            sum=sum%26;
            t+=m[sum];
            i+=mm;
        }
        return t;

    }
};
