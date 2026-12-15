// Last updated: 12/16/2026, 12:48:47 AM
1/**
2 * Definition for a binary tree node.
3 * struct TreeNode {
4 *     int val;
5 *     TreeNode *left;
6 *     TreeNode *right;
7 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
8 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
9 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left),
10 * right(right) {}
11 * };
12 */
13class Solution {
14    pair<TreeNode*, int> dfs(TreeNode* root) {
15        if (!root) {
16            return {nullptr, 0};
17        }
18
19        auto left = dfs(root->left);
20        auto right = dfs(root->right);
21
22        if (left.second > right.second) {
23            return {left.first, left.second + 1};
24        }
25        if (left.second < right.second) {
26            return {right.first, right.second + 1};
27        }
28        return {root, left.second + 1};
29    }
30
31public:
32    TreeNode* subtreeWithAllDeepest(TreeNode* root) { return dfs(root).first; }
33};