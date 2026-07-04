class Solution {
public:
    int minOperations(string s1, string s2) {
        int n=s1.size();
        int cnt=0;
        for(int i=0;i<n;i++)
            {
                if(s1[i]==s2[i]) continue;
                else if(s1[i]=='0' && s2[i]=='1')
                {
                    cnt++;
                    s1[i]='1';
                }
                else if(s1[i]=='1' && s2[i]=='0')
                {
                    if(i+1<n)
                    {
                        if(s1[i+1]=='1')
                        {
                            cnt++;
                            s1[i+1]='0';
                            s1[i]='0';
                        }
                        else{
                            s1[i]='0';
                            s1[i+1]='0';
                            cnt+=2;
                        }
                    }
                    else{
                        if(i-1>=0)
                        {
                            if(s1[i-1]=='1')
                            {
                                cnt+=2;
                                s1[i]='0';
                            }
                            else
                            {
                                cnt+=2;
                                s1[i]='1';
                            }
                        }
                        else return -1;
                    }
                }
                
            }
        return cnt;
    }
};
