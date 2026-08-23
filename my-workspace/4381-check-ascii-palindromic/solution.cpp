class Solution {
public:
    bool isPalindromic(string s) {
        string t="";
        for(char &c:s)
            {
               int x=(int)(c);
                for(int i=7;i>=0;i--)
                    {
                        t+=((c>>i)&1)?'1':'0';
                    }
                
            }
        int l=0,r=t.size()-1;
        while(l<r)
            {
                if(t[l]==t[r])
                {
                    l++;
                    r--;
                }
                else return false;
            }
        return true;
    }
};
