// Last updated: 12/14/2026, 4:06:00 PM
1
2class Solution {
3    int func(TreeNode* root, TreeNode* p, TreeNode* q, TreeNode* &ans) {
4        if (root == NULL)
5            return 0;
6        int left = func(root->left, p, q, ans);
7        int right = func(root->right, p, q, ans);
8        int self = 0;
9        if (root == p || root == q)
10            self = 1;
11        int total = self + left + right;
12        if (total == 2 && ans==NULL) {
13            ans = root;
14        }
15        return total;
16    }
17
18public:
19    TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q) {
20        TreeNode* ans = NULL;
21        func(root, p, q, ans);
22        return ans;
23    }
24};