// Last updated: 12/16/2026, 12:48:25 AM
1class Solution {
2public:
3    pair<TreeNode*, int> dfs(TreeNode* root) {
4        if (!root) {
5            return {nullptr, 0};
6        }
7
8        auto left = dfs(root->left);
9        auto right = dfs(root->right);
10
11        if (left.second > right.second) {
12            return {left.first, left.second + 1};
13        }
14        if (left.second < right.second) {
15            return {right.first, right.second + 1};
16        }
17        return {root, left.second + 1};
18    }
19
20    TreeNode* lcaDeepestLeaves(TreeNode* root) { return dfs(root).first; }
21};