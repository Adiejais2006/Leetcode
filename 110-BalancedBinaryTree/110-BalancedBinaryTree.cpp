// Last updated: 12/15/2026, 2:01:16 AM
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
14    bool ans = true;
15    int func(TreeNode* root) {
16        if (!root)
17            return 0;
18        int left = func(root->left);
19        int right = func(root->right);
20        if (abs(left - right) > 1) {
21            ans = false;
22            return -1;
23        }
24        if(left==-1 || right==-1)return -1;
25        return 1 + max(left, right);
26    }
27
28public:
29    bool isBalanced(TreeNode* root) {
30        func(root);
31        return ans;
32    }
33};