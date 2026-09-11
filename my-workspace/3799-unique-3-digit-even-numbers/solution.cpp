class Solution {
public:
    int totalNumbers(vector<int>& digits) {
        int ans=0;
        vector<int>dig(10);
        for(int &x:digits)
        {
            dig[x]++;
        }
       for(int i=100;i<=998;i+=2)
       {
          vector<int>freq(10);
          int x=i;
          while(x>0)
          {
            int rem=x%10;
            x/=10;
            freq[rem]++;
          }
          bool f=true;
          for(int j=0;j<10;j++)
          {
            if(dig[j]<freq[j]){
                f=false;
                break;
            }
          }
          if(f) ans++;
       }
        return ans;
    }

};
