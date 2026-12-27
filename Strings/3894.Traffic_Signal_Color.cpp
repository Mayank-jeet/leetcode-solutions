/*
 * LeetCode: 3894. Traffic Signal Color
 * Link: https://leetcode.com/problems/traffic-signal-color/
 * Difficulty: Easy
 * Time: O(1)
 * Space: O(1)
 */
#include <bits/stdc++.h>
using namespace std;
class Solution {
public:
    string trafficSignal(int timer) {
        if(timer==0) return "Green";
        else if(timer==30) return "Orange";
        else if(timer>30 && timer<=90) return "Red";
        return "Invalid";
    }
};