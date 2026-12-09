class Cashier {
private: 
    unordered_map<int, int> mp;
    int count;
    int n;
    int discount;
public:
    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {
        for(int i=0; i<prices.size(); i++){
            mp[products[i]] = prices[i];
        }
        count = 0;
        this->discount = discount;
        this->n = n;
    }
    
    double getBill(vector<int> product, vector<int> amount) {
        double bill = 0.0;
        count++;
        for(int i=0; i<product.size(); i++){
            bill += mp[product[i]] * amount[i];
        }
        if(!(count % n)){
            bill = bill * ((100 - discount) / 100.0);
        }
        return bill;
    }
};

/**
 * Your Cashier object will be instantiated and called as such:
 * Cashier* obj = new Cashier(n, discount, products, prices);
 * double param_1 = obj->getBill(product,amount);
 */