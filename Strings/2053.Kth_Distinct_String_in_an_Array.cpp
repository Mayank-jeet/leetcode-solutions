/*
 * LeetCode: 2053 - Kth Distinct String in an Array
 * Link: https://leetcode.com/problems/kth-distinct-string-in-an-array/
 * Difficulty: Easy
 * Time: O(n) where n is size of input vector
 * Space: O(n)
 */
#include <bits/stdc++.h>
using namespace std;
class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string,int> freq;
        for (const string& s:arr){
            freq[s]++;
        }
        for (const string& s:arr){
            if (freq[s]==1){
                k--;
                if(k==0) return s;
            }
        }
        return "";
    }
};