/*
 * LeetCode: 1357. Apply Discount Every n Orders
 * Link: https://leetcode.com/problems/apply-discount-every-n-orders/
 * Difficulty: Medium
 * Time: O(n) for each function call
 * Space: O(n)
 */
#include <bits/stdc++.h>
using namespace std;
class Cashier {
public:
    int n,discount,cnt;
    unordered_map<int,int> price;
    Cashier(int n,int discount,vector<int>& products,vector<int>& prices) {
        this->n=n;
        this->discount=discount;
        cnt=0;
        for(int i=0;i<products.size();i++) price[products[i]]=prices[i];
    }
    double getBill(vector<int> product,vector<int> amount) {
        cnt++;
        double bill=0;
        for(int i=0;i<product.size();i++) {
            bill+=(double)amount[i]*price[product[i]];
        }
        if(cnt%n==0) {
            bill=bill*(100-discount)/100.0;
        }
        return bill;
    }
};