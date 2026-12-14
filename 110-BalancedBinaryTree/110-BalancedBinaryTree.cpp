// Last updated: 12/15/2026, 2:02:28 AM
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
14    int func(TreeNode* root) {
15        if (!root)
16            return 0;
17        int left = func(root->left);
18        if (left == -1)
19            return -1;
20        int right = func(root->right);
21        if (right == -1)
22            return -1;
23        if (abs(left - right) > 1) {
24
25            return -1;
26        }
27
28        return 1 + max(left, right);
29    }
30
31public:
32    bool isBalanced(TreeNode* root) {
33
34        return func(root)!=-1;
35    }
36};