class Solution {
public:
    int minOperations(string s) {
        if(is_sorted(s.begin(),s.end())) return 0;
        char mn=*min_element(s.begin(),s.end());
        char mx=*max_element(s.begin(),s.end());
        if(s[0]==mn || s.back()==mx) return 1;
        else if(s.size()==2) return -1;
        else{
            int i1=-1,i2=-1;
            for(int i=0;i<s.size();i++)
            {
                if(s[i]==mn && i1==-1) i1=i;
                if(s[i]==mx) i2=i;
            }
            if(i1>i2 && i1-i2>1 && i1==s.size()-1 && i2==0)  return 3; 
            else return 2;
        }
    }
};
