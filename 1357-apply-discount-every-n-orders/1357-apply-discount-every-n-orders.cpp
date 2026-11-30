class Cashier {
public:
    int n, discount, c=0;
    unordered_map<int,int> m;

    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {
        this->n=n;
        this->discount=discount;

        for(int i=0;i<products.size();i++) m[products[i]]=prices[i];
    }
    
    double getBill(vector<int> product, vector<int> amount) {
        c++;
        double ans=0;

        for(int i=0;i<product.size();i++) ans+=(m[product[i]]*amount[i]);

        if(c==n){
            c=0;
            ans*=((100-discount)/100.0);
        }

        return ans;
    }
};

/**
 * Your Cashier object will be instantiated and called as such:
 * Cashier* obj = new Cashier(n, discount, products, prices);
 * double param_1 = obj->getBill(product,amount);
 */