class Solution {
public:
    string addStrings(string num1, string num2) {
        if(num1=="0") return num2;
        if(num2=="0") return num1;
        if(num1.size()<num2.size()) swap(num1,num2);
        int n=num1.size(),m=num2.size();
        int j=m-1;
        string ans="";
        int carry=0;
        for(int i=n-1;i>=0;i--)
        {
            int a=(num1[i]-'0');
            int b;
            if(j>=0)   b=(num2[j]-'0');
            else b=0;
            int sum=(a+b+carry)%10;
            ans+=(char)(sum+'0');
            carry=(a+b+carry)/10;
            j--;
        }
        if(carry!=0) ans+=(char)(carry+'0');
        reverse(ans.begin(),ans.end());
        return ans;
    }
};
