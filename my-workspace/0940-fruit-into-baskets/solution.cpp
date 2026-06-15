class Solution {
public:
    int totalFruit(vector<int>& fruits) {
        unordered_map<int,int>m;
        int n=fruits.size(),i=0,maxi=0,l=0;
        while(i<n)
        {
                m[fruits[i]]++;
           if(m.size()>2)
            {
                m[fruits[l]]--;
                if(m[fruits[l]]==0)  m.erase(fruits[l]);
                l++;
            }
             maxi=max(maxi,i-l+1);
            i++;
        }
        return maxi;
    }
};
