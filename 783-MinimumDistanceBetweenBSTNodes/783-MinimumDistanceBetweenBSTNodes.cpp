// Last updated: 12/17/2026, 7:30:00 PM
1class Solution {
2    int ans = INT_MAX;
3    void func(TreeNode* root, TreeNode*& prev) {
4        if (!root)
5            return;
6        func(root->left, prev);
7        if (prev) {
8            ans = min(ans, root->val - prev->val);
9        }
10        prev = root;
11        func(root->right, prev);
12    }
13
14public:
15    int minDiffInBST(TreeNode* root) {
16        TreeNode* prev = nullptr;
17        func(root, prev);
18        return ans;
19    }
20};