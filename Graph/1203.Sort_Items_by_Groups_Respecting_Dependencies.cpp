/*
 * LeetCode: 1203 - Sort Items by Groups Respecting Dependencies
 * Link: https://leetcode.com/problems/sort-items-by-groups-respecting-dependencies/
 * Difficulty: Hard
 * Time: O(n+m+E) where n is number of items, m is number of groups, E is total number of dependencies (sum of sizes of all beforeItems[i]).
 * Space: O(n+m+E)
 */
#include <bits/stdc++.h>
using namespace std;
class Solution {
public:
    vector<int> sortItems(int n, int m, vector<int>& group, vector<vector<int>>& beforeItems) {
        int totalGroups=m;
        for (int i=0; i<n; i++) {
            if (group[i]==-1) group[i]=totalGroups++;
        }
        vector<vector<int>> groupAdj(totalGroups), itemAdj(n);
        vector<int> groupIndeg(totalGroups), itemIndeg(n);
        vector<vector<int>> members(totalGroups);
        for (int i=0; i<n; i++) {
            members[group[i]].push_back(i);
            for (int p : beforeItems[i]) {
                if (group[p]==group[i]) {
                    itemAdj[p].push_back(i);
                    itemIndeg[i]++;
                }
                else {
                    groupAdj[group[p]].push_back(group[i]);
                    groupIndeg[group[i]]++;
                }
            }
        }

        auto kahn=[](vector<vector<int>>& adj, vector<int>& indeg, vector<int>& nodes) {
            queue<int> q;
            for (int u : nodes) {
                if (indeg[u]==0) q.push(u);
            }
            vector<int> res;
            while (!q.empty()) {
                int u=q.front();
                q.pop();
                res.push_back(u);
                for (int v : adj[u]) {
                    if (--indeg[v]==0) q.push(v);
                }
            }
            if (res.size()!=nodes.size()) return vector<int>{};
            return res;
        };
        vector<int> groupIds(totalGroups);
        iota(groupIds.begin(), groupIds.end(), 0);

        vector<int> groupSeq=kahn(groupAdj, groupIndeg, groupIds);
        if (groupSeq.empty()) return {};

        vector<int> result;
        for (int g : groupSeq) {
            vector<int> itemSeq=kahn(itemAdj, itemIndeg, members[g]);
            if (itemSeq.size()!=members[g].size()) return {};
            result.insert(result.end(), itemSeq.begin(), itemSeq.end());
        }
        return result;
    }
};