class Solution {
public:
    bool consecutiveSetBits(int n) {
         string s = bitset<64>(n).to_string(); 
        int count=0;
        for(int i=0;i+1<s.size();i++)
            {
                if(s[i]=='1'&& s[i+1]=='1')
                {
                    count++;
                }
            }
        return count==1;
    }
};
