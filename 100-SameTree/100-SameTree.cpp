// Last updated: 12/14/2026, 1:42:12 PM
1class Solution {
2public:
3    bool isSameTree(TreeNode* p, TreeNode* q) {
4        if (p == NULL && q == NULL)
5            return true;
6        if (p == NULL || q == NULL|| p->val !=q->val)
7            return false;
8
9        return isSameTree(p->left, q->left) && isSameTree(p->right, q->right);
10    }
11};