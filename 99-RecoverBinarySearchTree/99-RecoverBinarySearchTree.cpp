// Last updated: 12/15/2026, 11:03:51 PM
1class Solution {
2    TreeNode* prev = NULL;
3    TreeNode* first = NULL;
4    TreeNode* second = NULL;
5
6    void func(TreeNode* root) {
7        if (!root)
8            return;
9
10        func(root->left);
11
12        if (prev && prev->val > root->val) {
13            if (!first)
14                first = prev;
15
16            second = root;
17        }
18
19        prev = root;
20
21        func(root->right);
22    }
23
24public:
25    void recoverTree(TreeNode* root) {
26        func(root);
27        swap(first->val, second->val);
28    }
29};