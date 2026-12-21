/*
 * LeetCode: 1657 - Determine if Two Strings Are Close
 * Link: https://leetcode.com/problems/determine-if-two-strings-are-close/
 * Difficulty: Medium
 * Time: O(m+n) where m and n are the lengths of the two strings
 * Space: O(m+n)
 */
#include <bits/stdc++.h>
using namespace std;
class Solution {
public:
    bool closeStrings(string word1, string word2) {
        int n=word1.length(),m=word2.length();
        if(n!=m) return false;
        unordered_map<char,int> u_map,u_map2;
        for(char el:word1) u_map[el]++;
        for(char el:word2){
            if(u_map.count(el)==0) return false;
            u_map2[el]++;
        }
        unordered_map<int,int> check;
        for(auto [key,val]:u_map) check[val]++;
        for(auto [key,val]:u_map2) check[val]--;
        for(auto [key,val]:check){
            if(val!=0) return false;
        }
        return true;
    }
};