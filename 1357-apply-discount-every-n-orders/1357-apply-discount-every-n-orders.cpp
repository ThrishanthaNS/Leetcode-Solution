class Cashier {
public:
unordered_map<int,int>mp;
int n,discount;
int customer=0;
    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {
        for(int i=0;i<products.size();i++){
            mp[products[i]]=prices[i];
        }
        this->n=n;
        this->discount=discount;
    }
    
    double getBill(vector<int> product, vector<int> amount) {

        customer++;
        double bill=0;
        for(int i=0;i<product.size();i++){
            bill+=1LL*(mp[product[i]]*amount[i]);
        }
        if(customer%n==0){
            bill= bill*((100-discount)/100.0);
        }
        return bill;
    }
};

/**
 * Your Cashier object will be instantiated and called as such:
 * Cashier* obj = new Cashier(n, discount, products, prices);
 * double param_1 = obj->getBill(product,amount);
 */