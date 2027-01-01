/*
 * LeetCode: 278 - First Bad Version
 * Link: https://leetcode.com/first-bad-version/
 * Difficulty: Easy
 * Time: O(log(n))
 * Space: O(1)
 */
#include <bits/stdc++.h>
using namespace std;
class Solution {
public:
    int firstBadVersion(int n) {
        int high=n,low=1;
        while(low<=high){
            int mid=low+(high-low)/2;
            bool result=isBadVersion(mid);
            if(result) high=mid-1;
            else low=mid+1;
        }
        return low;
    }
};