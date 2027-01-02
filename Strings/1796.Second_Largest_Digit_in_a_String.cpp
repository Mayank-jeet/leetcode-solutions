/*
 * LeetCode: 1796 - Second Largest Digit in a String
 * Link: https://leetcode.com/problems/second-largest-digit-in-a-string/
 * Difficulty: Easy
 * Time: O(n) where n is the length of the string s
 * Space: O(1)
 */
#include <bits/stdc++.h>
using namespace std;
class Solution {
public:
    int secondHighest(string s) {
        int first=-1,second=-1;
        for(char el:s){
            if(el>57) continue;
            if(el-'0'>first){
                second=first;
                first=el-'0';
            }
            else if(el-'0'>second && el-'0'!=first){
                second=el-'0';
            }
        }
        return second;
    }
};