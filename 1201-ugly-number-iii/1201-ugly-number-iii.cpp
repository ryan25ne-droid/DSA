# define ll long long
class Solution {
public:
    ll count(ll x, int a, int b, int c){   // this function returns no of ugly numbers <= x
        ll M_a= 1ll* x/ a;
        ll M_b= 1ll* x/b;
        ll M_c= 1ll* x/ c;

        ll M_ab= x/lcm(1ll* a, 1ll* b);
        ll M_ac= x/lcm(1ll* a, 1ll* c);
        ll M_bc= x/lcm(1ll* b, 1ll* c);

        ll M_abc= x/lcm(1ll* a, lcm(1ll* b, 1ll* c));

        return M_a+ M_b+ M_c -(M_ab+ M_ac+ M_bc)+ M_abc;
    }

    int nthUglyNumber(int n, int a, int b, int c){
        int l= 1;
        int r= 2* 1e9;

        while(l< r){
            ll x= 1ll* (l+ (r- l)/ 2);

            if(count(x, a, b, c)< n){
                l= x+ 1;
            }
            else{   //count(x)>= n
                r= (int)x;
            }
        }

        return r;               
    }
};