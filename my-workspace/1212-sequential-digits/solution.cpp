class Solution {
public:
    vector<int> sequentialDigits(int low, int high) {
        vector<int>dig;
        for(char i='1';i<='8';i++)
        {
            string t="";
            t+=i;
            char c=i;
            while(c<'9')
            {
                c++;
                t+=c;
                int n=stoi(t);
                if(n>1e9) break;
               
                dig.push_back(n);
            }

        }
        sort(dig.begin(),dig.end());
        vector<int>ans;
        int i1=lower_bound(dig.begin(),dig.end(),low)-dig.begin();
        if(i1>=0)
        {
            if(dig[i1]<low) i1++;
            int i2=upper_bound(dig.begin(),dig.end(),high)-dig.begin();
            i2--;
            for(int i=i1;i<=i2;i++)
            {
                ans.push_back(dig[i]);

            }
            return ans;
        }
        return {};
    }
};
