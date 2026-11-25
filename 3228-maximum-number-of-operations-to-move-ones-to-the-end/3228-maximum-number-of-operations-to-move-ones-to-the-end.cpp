class Solution {
public:
    int maxOperations(string s) {
        int n = s.length();
        int ans = 0;
        int ones = 0;
        bool flag=false;
        for(int i = 0 ; i < n ; i++){

            if(s[i] == '1'){
                ones++;
                flag=true;
            }
            else if(i > 0 && s[i-1] == '1' && flag){
                ans += ones;
                flag=false;
            }    
        }
        return ans;
    }
};