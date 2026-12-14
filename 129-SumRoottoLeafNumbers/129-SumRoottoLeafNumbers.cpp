// Last updated: 12/15/2026, 1:05:22 AM
1
2class Solution {
3    bool isLeaf(TreeNode* root) {
4        if (root->left == NULL && root->right == NULL)
5            return true;
6        return false;
7    }
8    void func(TreeNode* root, int sum, int& ans) {
9        if (!root)
10            return;
11        sum = sum * 10 + root->val;
12        if (isLeaf(root)) {
13            ans += sum;
14            return;
15        }
16        func(root->left, sum, ans);
17        func(root->right, sum, ans);
18    }
19
20public:
21    int sumNumbers(TreeNode* root) {
22        int ans = 0;
23        func(root, 0, ans);
24        return ans;
25    }
26};