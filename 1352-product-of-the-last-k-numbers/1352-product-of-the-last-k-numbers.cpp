class ProductOfNumbers {
public:
    vector<int>pref;
    ProductOfNumbers() {
        pref.push_back(1);
    }
    
    void add(int num) {
        if(num!=0) pref.push_back(pref.back()*num);
        else{
            pref.clear();
            pref.push_back(1);
        }

    }
    
    int getProduct(int k) {
        int n=pref.size();
        if(k>=n) return 0;
        return pref.back()/pref[n-k-1];
    }
};

/**
 * Your ProductOfNumbers object will be instantiated and called as such:
 * ProductOfNumbers* obj = new ProductOfNumbers();
 * obj->add(num);
 * int param_2 = obj->getProduct(k);
 */