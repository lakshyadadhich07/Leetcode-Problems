#include <ext/pb_ds/assoc_container.hpp>
#include <ext/pb_ds/tree_policy.hpp>
using namespace __gnu_pbds;

typedef tree<pair<int,int>, null_type, greater<pair<int,int>>,
             rb_tree_tag, tree_order_statistics_node_update> ordered_set;
class Solution {
public:
    vector<int> resultArray(vector<int>& nums) {
        ordered_set st1,st2;
        vector<int>arr1,arr2;
        arr1.push_back(nums[0]);
        arr2.push_back(nums[1]);
        st1.insert({nums[0], 0});
        st2.insert({nums[1], 1});
        for(int i=2;i<nums.size();i++)
        {
            int x1=st1.order_of_key({nums[i],INT_MAX});
            int x2=st2.order_of_key({nums[i],INT_MAX});
            if(x1>x2){
                arr1.push_back(nums[i]);
                st1.insert({nums[i],i});
            }
            else if(x1<x2 || (x1==x2 && arr2.size()<arr1.size()))
            {
                  arr2.push_back(nums[i]);
                st2.insert({nums[i],i});
            }
            else{
                arr1.push_back(nums[i]);
                st1.insert({nums[i],i});
            }
        }
        for(int &x:arr2) arr1.push_back(x);
        return arr1;
    }
};