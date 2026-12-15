// Last updated: 12/15/2026, 8:50:31 PM
1class Solution
2{
3
4    bool checker(TreeNode *root, TreeNode *subroot)
5    {
6        if (root == NULL && subroot == NULL)
7            return true;
8        if (root == NULL || subroot == NULL || root->val != subroot->val)
9            return false;
10        bool left = checker(root->left, subroot->left);
11        bool right = checker(root->right, subroot->right);
12        return left && right;
13    }
14
15    public:
16        bool isSubtree(TreeNode *root, TreeNode *subRoot)
17        {
18
19            if (!root)
20                return false;
21
22            if (checker(root, subRoot))
23                return true;
24
25            return isSubtree(root->left, subRoot) ||
26                isSubtree(root->right, subRoot);
27        }
28};