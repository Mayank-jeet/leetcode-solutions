/*
 * LeetCode: 1961 - Check If String Is a Prefix of Array
 * Link: https://leetcode.com/problems/check-if-string-is-a-prefix-of-array/
 * Difficulty: Easy
 * Time: O(n) where n is the number of characters in the string
 * Space: O(1)
 */
#include <bits/stdc++.h>
using namespace std;
class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int n=s.length();
        string dup="";
        for(auto el:words){
            dup+=el;
            if(dup==s) return true;
            else if(dup.length()>=n) return false;
        }
        return false;
    }
};