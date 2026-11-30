class Cashier {
private:
    unordered_map<int , int> cost;
    int n, customer = 0;
    double percent;
public:
    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {
        this->n = n;
        percent = double(100 - discount) / 100;
        for(int i = 0, m = products.size(); i < m; ++i) cost[products[i]] = prices[i];
    }
    double getBill(vector<int> product, vector<int> amount) {
        ++customer;
        double sum = 0;
        for(int i = 0 , m = product.size(); i < m; ++i) sum += cost[product[i]] * amount[i];
        return (customer % n) ? sum : sum * percent;
    }
};