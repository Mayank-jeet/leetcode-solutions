/*
 * LeetCode: 672 - Bulb Switcher II
 * Link: https://leetcode.com/problems/bulb-switcher-ii/
 * Difficulty: Medium
 * Time: O(1)
 * Space: O(1)
 */
#include <bits/stdc++.h>
using namespace std;
class Solution {
public:
    int flipLights(int n, int presses) {
        if (presses==0 || n==0) return 1;
        if (n==1) return 2;
        if (n==2) return presses==1?3:4;
        if (presses==1) return 4;
        return presses==2?7:8;
    }
};