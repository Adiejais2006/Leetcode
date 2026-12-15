// Last updated: 12/16/2026, 12:09:01 AM
1class Solution {
2    bool checker(TreeNode* root1, TreeNode* root2) {
3        if (!root1 && !root2)
4            return true;
5        if (!root1 || !root2 || root1->val != root2->val)
6            return false;
7        return (checker(root1->left, root2->left) &&
8                    checker(root1->right, root2->right) ||
9                (checker(root1->left, root2->right) &&
10                 checker(root1->right, root2->left)));
11    }
12
13public:
14    bool flipEquiv(TreeNode* root1, TreeNode* root2) {
15        return checker(root1, root2);
16    }
17};