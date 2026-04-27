class Solution {
public:
    int romanToInt(string s) {
        int n=s.length();
        int prev=0,sum=0;
        for(int i=0;i<n;i++)
        {
            if(s[i]=='I') 
            {
                sum+=1;
                prev=1;
            }
            else if(s[i]=='V'){
                if(prev<5) sum-=2*prev;
                sum+=5;
                prev=5;
            } 
            else if(s[i]=='X')
            {
                if(prev<10) sum-=2*prev;
                sum+=10;
                prev=10;
                
            }
          else if(s[i]=='L'){
              if(prev<50) sum-=2*prev;
                sum+=50;
                prev=50;
          }
            else if(s[i]=='C'){
                  if(prev<100) sum-=2*prev;
                sum+=100;
                prev=100;
            }
              else if(s[i]=='D'){
                  if(prev<500) sum-=2*prev;
                sum+=500;
                prev=500;
              }
                else if(s[i]=='M'){
                      if(prev<1000) sum-=2*prev;
                sum+=1000;
                prev=1000;
                }
        }
        return sum;
    }
};
