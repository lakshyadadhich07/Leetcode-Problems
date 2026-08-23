class Solution {
public:
    bool sumGame(string num) {
        int sum1=0,n=num.size(),sum2=0;
        int l=0,r=0;
        for(int i=0;i<n/2;i++)
        {
             char c=num[i];
            if(c!='?') sum1+=(int)(c-'0');
            else l++;
        }   
        for(int i=n/2;i<n;i++)
        {
            char c=num[i];
            if(c!='?') sum2+=(int)(c-'0');
            else{
                r++;
            }
        }
        if(l==0 && r==0)
        {
            return !(sum1==sum2);
        }
        int x=0;
        for(int i=0;i<l;i++)
        {
            if(x==0){
            if(sum1>=sum2)
            {
                sum1+=9;
               
            }
            else {
                sum1+=0;
            }
            
            }
            else{
                if(sum1>=sum2)
                {
                    sum1+=0;
                }
                else{
                    // sum1+=min(9,sum2-sum1);
                    sum1+=9;
                }
            }
            x^=1;
        }
        for(int i=0;i<r;i++)
        {
            if(x==0){
            if(sum1>sum2)
            {
                sum2+=0;
               
            }
            else {
                sum2+=9;
            }
            
            }
            else{
                if(sum1>sum2)
                {
                    // sum2+=max(9,sum1-sum2);
                    sum2+=9;
                }
                else{
                    sum2+=0;
                }
            }
            x^=1;
        }
        return sum1!=sum2;
    }
};
