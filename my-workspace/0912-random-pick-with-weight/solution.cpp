class Solution {
public:
    vector<double>pro;
    Solution(vector<int>& w) {
        int sum=accumulate(w.begin(),w.end(),0);
        for(int i=0;i<w.size();i++)
        {
            double p=(w[i]*1.0)/sum;
            pro.push_back(p);
        }

    }
    int pickIndex() {
        double r = (double)rand() / RAND_MAX;
        double sum=0;
        for (int i = 0; i < pro.size(); i++) {
            sum+=pro[i];
            if (r<sum) return i;
        }
        return -1;
    }
};

/**
 * Your Solution object will be instantiated and called as such:
 * Solution* obj = new Solution(w);
 * int param_1 = obj->pickIndex();
 */
