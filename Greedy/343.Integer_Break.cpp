/*
 * LeetCode: 343 - Integer Break
 * Link: https://leetcode.com/problems/integer-break/
 * Difficulty: Medium
 * Time: O(n) where n is the input number
 * Space: O(1)
 */
#include <bits/stdc++.h>
using namespace std;
class Solution {
public:
    int integerBreak(int n) {
        if(n<=3) return n-1;
        int prod=1;
        while(n>4){
            prod*=3;
            n-=3;
        }
        return prod*n;
    }
};