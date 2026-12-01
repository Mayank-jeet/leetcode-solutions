/*
 * LeetCode: 1201 - Ugly Number III
 * Link: https://leetcode.com/problems/ugly-number-iii1201. Ugly Number III/
 * Difficulty: Hard
 * Time: O(hi*log(hi)) where hi is the upper bound for binary search
 * Space: O(1)
 */
#include <bits/stdc++.h>
using namespace std;
using ll=long long;
class Solution {
public:
    int nthUglyNumber(ll n, ll a, ll b, ll c) {
        ll ab=lcm(a,b),bc=lcm(b,c);
        ll ac=lcm(a,c),abc=lcm(ab,c);
        auto freq=[&](ll x){
            return x/a+x/b+x/c-x/ab-x/bc-x/ac+x/abc;
        };
        int lo=1;
        int hi=min(1LL*min({a,b,c})*n,2000000000LL);
        while(lo<hi){
            int mid=lo+(hi-lo)/2;
            freq(mid)<n?lo=mid+1:hi=mid;
        }
        return lo;
    }
};