//https://leetcode.com/problems/apply-discount-every-n-orders/description/?envType=daily-question&envId=2026-11-30

class Cashier {
public:
    int n;
    int discount;
    int count=0;
    unordered_map<int,int> mp;  //prodid->amt

    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {
        this->n=n;
        this->discount=discount;

        for(int i=0;i<products.size();i++){
            int id = products[i];
            int price = prices[i];
            mp[id] = price;
        }
    }
    
    double getBill(vector<int> product, vector<int> amount) {
        count++;
        double bill=0;
        for(int i=0;i<product.size();i++){
            int id = product[i];
            int cnt = amount[i];

            bill += mp[id] * cnt;
        }
        if(count == n){
            count = 0;
           bill = bill * (100 - discount) / 100.0;
        }
        return bill;
    }
};

/**
 * Your Cashier object will be instantiated and called as such:
 * Cashier* obj = new Cashier(n, discount, products, prices);
 * double param_1 = obj->getBill(product,amount);
 */
