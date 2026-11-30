#include <bits/stdc++.h>
using namespace std;
using ll = long long;

class Cashier {
public:
    int n,dcnt,custCnt=0;
    unordered_map<int,int>mp;
    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {
        this->dcnt=discount;
        this->n=n;
        for(int i =0;i<products.size();i++){
            mp[products[i]]=prices[i];
        }
    }
    
    double getBill(vector<int> product, vector<int> amount) {
        double ans =0 ;
        custCnt++;
        for(int i=0;i<product.size();i++){
            ans+=(1LL*mp[product[i]]*amount[i]);
        }
        if(custCnt%n==0){
            ans*=((100.0-dcnt)/100.0);
        }
        return ans;
    }
};

/**
 * Your Cashier object will be instantiated and called as such:
 * Cashier* obj = new Cashier(n, discount, products, prices);
 * double param_1 = obj->getBill(product,amount);
 */