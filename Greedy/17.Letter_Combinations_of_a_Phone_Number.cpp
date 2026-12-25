/*
 * LeetCode: 17 - Letter Combinations of a Phone Number
 * Link: https://leetcode.com/problems/letter-combinations-of-a-phone-number/
 * Difficulty: Medium
 * Time: O(n·3ᵃ·4ᵇ) where n is the length of input string, a is the number of digits in the input string that maps to 3 letters, and b is the number of digits in the input string that maps to 4 letters.
 * Space: O(n·3ᵃ·4ᵇ)
 */
#include <bits/stdc++.h>
using namespace std;
class Solution {
public:
    vector<string> letterCombinations(string digits) {
        unordered_map<int,string> u_map={{2,"abc"},{3,"def"},{4,"ghi"},{5,"jkl"},{6,"mno"},{7,"pqrs"},{8,"tuv"},{9,"wxyz"}};
        vector<string> res={""};
        for(char el:digits){
            int digit=el-'0';
            string s=u_map[digit];
            vector<string> temp;
            for(char c:s){
                for(string r:res){
                    string chunk=r;
                    chunk.push_back(c);
                    temp.push_back(chunk);
                }
            }
            res=temp;
        }
        return res;
    }
};