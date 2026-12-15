// Last updated: 12/16/2026, 2:38:16 AM
1class Solution {
2    void bfs(int node, vector<int>& vis, vector<int> adj[]) {
3        queue<int> q;
4        q.push(node);
5        vis[node] = 1;
6        while (!q.empty()) {
7            auto node = q.front();
8            q.pop();
9            for(auto it:adj[node]){
10                if(!vis[it]){
11                    q.push(it);
12                    vis[it]=1;
13                }
14            }
15        }
16    }
17
18public:
19    int findCircleNum(vector<vector<int>>& nums) {
20        int n = nums.size();
21        int m = nums[0].size();
22        int cnt = 0;
23        vector<int> vis(n, 0);
24        vector<int> adj[n];
25        for (int i = 0; i < n; i++) {
26            for (int j = 0; j < m; j++) {
27                if (nums[i][j] == 1 && i != j) {
28                    adj[i].push_back(j);
29                }
30            }
31        }
32        for (int i = 0; i < n; i++) {
33            if (!vis[i]) {
34                bfs(i, vis, adj);
35                cnt++;
36            }
37        }
38        return cnt;
39    }
40};