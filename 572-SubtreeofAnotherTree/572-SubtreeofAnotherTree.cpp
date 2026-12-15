// Last updated: 12/15/2026, 9:07:22 PM
1
2class Solution {
3    bool checker(TreeNode* root, TreeNode* subroot) {
4        if (root == NULL && subroot == NULL)
5            return true;
6        if (root == NULL || subroot == NULL || root->val != subroot->val)
7            return false;
8        bool left = checker(root->left, subroot->left);
9        bool right = checker(root->right, subroot->right);
10        return left && right;
11    }
12
13public:
14    bool isSubtree(TreeNode* root, TreeNode* subRoot) {
15        if (!root)
16            return false;
17        if (checker(root, subRoot))
18            return true;
19        return isSubtree(root->left, subRoot) ||
20               isSubtree(root->right, subRoot);
21    }
22};