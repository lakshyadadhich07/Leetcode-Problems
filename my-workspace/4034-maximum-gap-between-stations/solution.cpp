class Solution {
public:
    int maximumGap(string skill, string station) {
        int n=skill.size(),m=station.size();
        vector<int>pre(n);
        int j=0;
        for(int i=0;i<n;i++)
            {
                while(j<m && station[j]!=skill[i]) j++;
                pre[i]=j;
                j++;
            }
        vector<int>suff(n);
        j=m-1;
        for(int i=n-1;i>=0;i--)
            {
                while(j>=0 && station[j]!=skill[i])
                    {
                        j--;
                    }
                suff[i]=j;
                j--;
            }
        int maxi=0;
        for(int i=0;i<n-1;i++)
            {
                maxi=max(maxi,suff[i+1]-pre[i]);
            }
        return maxi;
    }
};
