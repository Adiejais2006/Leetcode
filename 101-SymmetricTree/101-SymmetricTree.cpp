// Last updated: 12/14/2026, 1:46:10 PM
1
2class Solution {
3    bool func(TreeNode* l, TreeNode* r) {
4        if (!l && !r)
5            return true;
6        if (!l || !r || l->val != r->val)
7            return false;
8        return func(l->left, r->right) && func(l->right, r->left);
9    }
10
11public:
12    bool isSymmetric(TreeNode* root) { return func(root->left, root->right); }
13};