class Cashier {
    int n;
    int posn= 0;
    int discount;
    unordered_map<int, int> mpp;   // maps product ids with idx in product
    vector<int> prices;

public:
    Cashier(int n, int discount, vector<int>& products, vector<int>& prices){
        this-> n= n;
        this-> discount= discount;
        this-> prices= prices;
        for(int i= 0; i< products.size(); i++){
            mpp[products[i]]= i;
        }
    }
// prod has a reference of the vector products instead of being a copy
    
    double getBill(vector<int> product, vector<int> amount){
        double bill= 0;
  
        for(int i= 0; i< product.size(); i++){
            int idx= mpp[product[i]];
            bill+= amount[i]* prices[idx];                       
        }

        posn= (posn+ 1)% n;
        if(posn== 0){
            bill= bill* (100- discount)/ 100;
        }

        return bill;                
    }
};

/**
 * Your Cashier object will be instantiated and called as such:
 * Cashier* obj = new Cashier(n, discount, products, prices);
 * double param_1 = obj->getBill(product,amount);
 */