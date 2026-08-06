class Solution {
public:
    int nthUglyNumber(int n) {
        unordered_set<long long>st;
        priority_queue<long long,vector<long long>,greater<long long>>pq;
        pq.push(1);
        st.insert(1);
        for(int i=0;i<n;i++)
        {
            int num=pq.top();
            if(i==n-1) return num;
            pq.pop();
            if(!st.count(2*1LL*num))
            {
                st.insert(2*1LL*num);
                pq.push(2*1LL*num);
            }
             if(!st.count(3*1LL*num))
            {
                st.insert(3*1LL*num);
                pq.push(3*1LL*num);
            }
             if(!st.count(5*1LL*num))
            {
                st.insert(5*1LL*num);
                pq.push(5*1LL*num);
            }
        }
        return n;
    }
};
