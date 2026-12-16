/*
 * LeetCode: 650 - 2 Keys Keyboard
 * Link: https://leetcode.com/problems/2-keys-keyboard/
 * Difficulty: Medium
 * Time: O(n)
 * Space: O(1)
 */
#include <bits/stdc++.h>
using namespace std;
class Solution {
public:
    int minSteps(int n) {
        int steps=0;
        int factor=2;
        while(n>1){
            while(n%factor==0){
                steps+=factor;
                n/=factor;
            }
            factor++;
        }
        return steps;
    }
};