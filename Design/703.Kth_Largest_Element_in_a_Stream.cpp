/*
 * LeetCode: 703 - Kth Largest Element in a Stream
 * Link: https://leetcode.com/problems/minimum-deletions-for-at-most-k-distinct-characters/
 * Difficulty: Easy
 * Time: O(n*log(n)) for constructor and O(k*log(k)) for add function where n is the number of elements in the array and k if the cutoff value
 * Space: O(n) for constructor and O(k) for add function
 */
#include <bits/stdc++.h>
using namespace std;
class KthLargest {
public:
    int cutoff;
    vector<int> stream;
    KthLargest(int k, vector<int>& nums) {
        cutoff=k;
        stream=nums;
        sort(stream.begin(),stream.end());
        if(stream.size()>cutoff) stream.erase(stream.begin(),stream.end()-cutoff);
    }
    
    int add(int val) {
        stream.insert(upper_bound(stream.begin(),stream.end(),val),val);
        if(stream.size()>cutoff) stream.erase(stream.begin());
        return stream[0];
    }
};