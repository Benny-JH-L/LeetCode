
#include<vector>
#include<unordered_map>

using namespace std;

class Cashier 
{
public:
    int n {}, discount {}, customerCount {};
    unordered_map<int, int> priceOfProducts {};

    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) : n(n), discount(discount)
    {
        for (int i = products.size() - 1; i >= 0; --i)
            priceOfProducts[products[i]] = prices[i];
    }
    
    double getBill(vector<int> product, vector<int> amount) 
    {
        double subTotal {};
        for (int i = product.size() - 1; i >= 0; --i)
        {
            const int& productId = product[i];
            subTotal += (priceOfProducts[productId] * amount[i]);
        }

        // apply discount
        if (++customerCount == n)
        {
            customerCount = {}; // reset count
            return subTotal * ((100 - discount) / (double)100);
        }
        return subTotal;
    }
};

/**
 * Your Cashier object will be instantiated and called as such:
 * Cashier* obj = new Cashier(n, discount, products, prices);
 * double param_1 = obj->getBill(product,amount);
 */
