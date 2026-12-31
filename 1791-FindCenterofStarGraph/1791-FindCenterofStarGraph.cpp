// Last updated: 12/31/2026, 11:58:11 AM
1class Solution {
2public:
3    int findCenter(vector<vector<int>>& edges) {
4        int a = edges[0][0];
5        int b = edges[0][1];
6        if(edges[1][0] == a || edges[1][1] == a) return a;
7        else return b;
8    }
9};