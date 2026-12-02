/*
 * LeetCode: 1202 - Smallest String With Swaps
 * Link: https://leetcode.com/problems/smallest-string-with-swaps/
 * Difficulty: Medium
 * Time: O(n*log(n+P)) where n is the length of the string and P is the number of pairs
 * Space: O(n+P)
 */
#include <bits/stdc++.h>
using namespace std;
class Solution {
public:
    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        int n=s.length();
        vector<vector<int>> adj(n);
        for(auto it:pairs){
            adj[it[0]].push_back(it[1]);
            adj[it[1]].push_back(it[0]);
        }
        vector<int> vis(n,0);
        for(int i=0;i<n;i++){
            if(vis[i]) continue;
            string chunk;
            vector<int> idx;
            queue<int> q;
            q.push(i);
            vis[i]=1;
            while(!q.empty()){
                int node=q.front();q.pop();
                chunk.push_back(s[node]);
                idx.push_back(node);
                for(auto it:adj[node]){
                    if(!vis[it]){
                        q.push(it);
                        vis[it]=1;
                    }
                }
            }
            sort(chunk.begin(),chunk.end());
            sort(idx.begin(),idx.end());
            for(int k=0;k<idx.size();k++) s[idx[k]]=chunk[k];
        }
        return s;
    }
};