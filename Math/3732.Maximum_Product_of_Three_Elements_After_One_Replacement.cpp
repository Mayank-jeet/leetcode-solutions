 /*
 * LeetCode: 3732 - Maximum Product of Three Elements After One Replacement
 * Link: https://leetcode.com/problems/maximum-product-of-three-elements-after-one-replacement/
 * Difficulty: Medium
 * Time: O(n) where n is the size of the input array
 * Space: O(1)
 */
#include <bits/stdc++.h>
using namespace std;
class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int first=INT_MIN,second=INT_MIN;
        for(int el:nums){
            if(abs(el)>=first){
                second=first;
                first=abs(el);
            }
            else if(abs(el)>=second){
                second=abs(el);
            }
        }
        return (long long)first*(long long)second*(long long)100000;
    }
};