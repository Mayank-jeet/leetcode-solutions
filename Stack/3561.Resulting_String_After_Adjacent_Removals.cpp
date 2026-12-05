/*
 * LeetCode: 3561 - Resulting String After Adjacent Removals
 * Link: https://leetcode.com/problems/resulting-string-after-adjacent-removals/
 * Difficulty: Medium
 * Time: O(n) where n is the length of the string.
 * Space: O(n) for the stack used to store characters.
 */
#include <bits/stdc++.h>
using namespace std;
class Solution {
public:
    string resultingString(string s) {
        string st;
        for(char c:s){
            if(!st.empty()){
                char t=st.back();
                int d=abs(t-c);
                if(d==1 || d==25){
                    st.pop_back();
                    continue;
                }
            }
            st.push_back(c);
        }
        return st;
    }
};