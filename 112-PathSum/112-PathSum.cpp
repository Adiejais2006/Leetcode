// Last updated: 12/15/2026, 12:48:19 AM
1
2class Solution {
3    bool isLeaf(TreeNode* root) {
4        if (!root->left && !root->right)
5            return true;
6        return false;
7    }
8    bool func(TreeNode* root, int target) {
9        if (!root)
10            return false;
11        if (isLeaf(root)) {
12            if (target == root->val)
13                return true;
14            return false;
15        }
16        return func(root->left, target -root->val) ||
17               func(root->right, target -root->val);
18    }
19
20public:
21    bool hasPathSum(TreeNode* root, int targetSum) {
22
23        return func(root, targetSum);
24    }
25};