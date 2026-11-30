class Cashier {
public:
    int cnt,d,nn;
    unordered_map<int,int>cost;
    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {
        cnt=0;
        d=discount;
        nn=n;
        for(int i=0;i<products.size();i++)
        {
            cost[products[i]]=prices[i];
        }
    }
    
    double getBill(vector<int> product, vector<int> amount) {
        double ans=0.0;
        cnt++;
        for(int i=0;i<product.size();i++)
        {
            if(cnt<nn) ans+=(double)(amount[i]*cost[product[i]]);
            else{
                ans+=(double)(amount[i]*cost[product[i]]*(100-d))/100;

            }
        }
        if(cnt==nn) cnt=0;
        return ans;
    }
};

/**
 * Your Cashier object will be instantiated and called as such:
 * Cashier* obj = new Cashier(n, discount, products, prices);
 * double param_1 = obj->getBill(product,amount);
 */