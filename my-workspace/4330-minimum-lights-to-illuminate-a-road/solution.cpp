class Solution {
public:
    int minLights(vector<int>& lights) {
        int n=lights.size();
        vector<int>v(n,-1);
        for(int i=0;i<n;i++)
        {
            if(lights[i]>0)
            {
                int left=max(0,i-lights[i]);
                int right=min(n-1,i+lights[i]);
                v[left]=max(v[left],right);
            }
            
        }
        int add=0,i=0,a=-1,curr=-1;
       while(i<n)
        {
            if(v[i]!=-1)
            {
                curr=max(curr,v[i]);
            }
              if(curr<i && a<i)
              {
                    add++;
                      a=i+2;
              }
           i++;
           
        }
        return add;
    }
};
