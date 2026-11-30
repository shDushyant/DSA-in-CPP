
class Cashier {
public:
    unordered_map<int, int> mp;
    int n, discount, cnt;

    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {
        this->n = n;
        this->discount = discount;
        cnt = 0;

        for(int i = 0; i < products.size(); i++) {
            mp[products[i]] = prices[i];
        }
    }

    double getBill(vector<int> product, vector<int> amount) {
        cnt++;

        double total = 0;

        for(int i = 0; i < product.size(); i++) {
            total += 1LL * mp[product[i]] * amount[i];
        }

        if(cnt % n == 0) {
            total = total * (100 - discount) / 100.0;
        }

        return total;
    }
};
