class Solution {
public:
    int minOperations(string s) {
        int n=s.size();
       int mini=INT_MAX;
        for(int i=0;i<n;i++)
            {
                string t=s.substr(i)+s.substr(0,i);
                int k=0,j=n-1,ans=i;
                while(k<j)
                    {
                        int c1=t[k]-'a';
                        int c2=t[j]-'a';
                        if(c1!=c2)
                        {
                            int o1=(c1-c2+26)%26;
                            int o2=(c2-c1+26)%26;
                            ans+=min(o1,o2);
                        }
                        k++;
                        j--;
                    }
                mini=min(mini,ans);
            }
        return mini;
    }
};
