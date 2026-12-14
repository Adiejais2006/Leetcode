// Last updated: 12/15/2026, 2:04:37 AM
1class Solution {
2    int ans = INT_MAX;
3    bool isLeaf(TreeNode* root) {
4        if (root->left == NULL && root->right == NULL)
5            return true;
6        return false;
7    }
8    void func(TreeNode* root, int size) {
9        if (!root)
10            return;
11        size++;
12        if (isLeaf(root)) {
13            ans = min(ans, size);
14        }
15        func(root->left, size);
16        func(root->right, size);
17    }
18
19public:
20    int minDepth(TreeNode* root) {
21        int size = 0;
22        func(root, size);
23        return ans==INT_MAX ? 0 : ans;
24    }
25};