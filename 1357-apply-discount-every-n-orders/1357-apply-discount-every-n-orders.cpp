class Cashier {
    int n;
    int posn= 0;
    int discount;
    unordered_map<int, int> priceOf;   // maps product ids with their product prices

public:
    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) : n(n), discount(discount){
        for(int i= 0; i< products.size(); i++){
            priceOf[products[i]]= prices[i];
        }
    }
// prod has a reference of the vector products instead of being a copy
    
    double getBill(const vector<int> &product, const vector<int> &amount){
        double bill= 0;
  
        for(int i= 0; i< product.size(); i++){
            bill+= amount[i]* priceOf[product[i]];                       
        }

        posn= (posn+ 1)% n;
        if(posn== 0){
            bill= bill* (100- discount)/ 100;
        }

        return bill;                
    }
};

// :prices(prices) creates a copy of the parameter prices inside the class member prices.

// The parameter dies after the constructor finishes, so we can't store a reference member unless we are sure the original vector will outlive the Cashier.

// For LeetCode design questions, copying is usually the safest choice:

