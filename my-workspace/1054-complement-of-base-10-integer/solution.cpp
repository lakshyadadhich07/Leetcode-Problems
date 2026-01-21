class Solution {
public:
    int bitwiseComplement(int n) {
        if(n==0) return 1;
        int temp=n,l=0;
        while(n!=0)
        {
            l++;
            n/=2;
        }
        int mask=0;
        for(int i=0;i<l;i++)
        {
            mask+=(int)pow(2,i);
        }
        return (~(temp) & mask);
        
    }
};
