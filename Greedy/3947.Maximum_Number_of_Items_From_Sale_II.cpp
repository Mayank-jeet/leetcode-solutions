/*
 * LeetCode: 3947 - Maximum Number of Items From Sale II
 * Link: https://leetcode.com/problems/maximum-number-of-items-from-sale-ii/
 * Difficulty: Medium
 * Time: O(nlog(n))
 * Space: O(n)
 */
#include <bits/stdc++.h>
using namespace std;
class Solution {
public:
    int maximumSaleItems(vector<vector<int>>& items,int budget){
        int n=items.size(),cheapest=INT_MAX,copies=0;
        vector<int> have(n+1),deals(n+1,-1);
        for(auto& item:items){
            have[item[0]]++;
            cheapest=min(cheapest,item[1]);
        }
        for(int f=1;f<=n;f++)
            for(int m=f;m<=n;m+=f)deals[f]+=have[m];
        sort(items.begin(),items.end(),[](auto& a,auto& b){return a[1]<b[1];});
        for(auto& item:items){
            int factor=item[0],price=item[1];
            if(price>=2*cheapest||price>budget)break;
            int pairs=min(deals[factor],budget/price);
            copies+=2*pairs;
            budget-=pairs*price;
        }
        return copies+budget/cheapest;
    }
};