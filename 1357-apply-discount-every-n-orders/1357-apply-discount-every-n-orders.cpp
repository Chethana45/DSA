class Cashier {
    int n, discount, count;
    int price[201];

public:
    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {
        this->n = n;
        this->discount = discount;
        this->count = 0;
        for (int i = 0; i < 201; i++) price[i] = 0;
        for (int i = 0; i < (int)products.size(); i++) {
            price[products[i]] = prices[i];
        }
    }

    double getBill(vector<int> product, vector<int> amount) {
        count++;
        long long total = 0;
        for (int i = 0; i < (int)product.size(); i++) {
            total += (long long)price[product[i]] * amount[i];
        }
        if (count % n == 0) {
            return total * (100 - discount) / 100.0;
        }
        return (double)total;
    }
};