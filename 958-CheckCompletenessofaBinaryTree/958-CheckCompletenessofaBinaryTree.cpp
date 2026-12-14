// Last updated: 12/15/2026, 2:38:37 AM
1class Solution {
2public:
3    bool isCompleteTree(TreeNode* root) {
4        queue<TreeNode*> q;
5        q.push(root);
6        bool nullfound = false;
7        while (!q.empty()) {
8            auto node = q.front();
9            q.pop();
10            if (!node) {
11                nullfound = true;
12                continue;
13            }
14            if (nullfound)
15                return false;
16            q.push(node->left);
17            q.push(node->right);
18        }
19        return true;
20    }
21};