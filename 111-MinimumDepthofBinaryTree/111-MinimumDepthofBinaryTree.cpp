// Last updated: 12/15/2026, 1:50:04 AM
1/**
2 * Definition for a binary tree node.
3 * struct TreeNode {
4 *     int val;
5 *     TreeNode *left;
6 *     TreeNode *right;
7 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
8 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
9 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left),
10 * right(right) {}
11 * };
12 */
13class Solution {
14    int ans = INT_MAX;
15    bool isLeaf(TreeNode* root) {
16        if (root->left == NULL && root->right == NULL)
17            return true;
18        return false;
19    }
20    void func(TreeNode* root, int& size) {
21        if (!root)
22            return;
23        size++;
24        if (isLeaf(root)) {
25            ans = min(ans, size);
26            size--;
27            return;
28        }
29        func(root->left, size);
30        func(root->right, size);
31        size--;
32    }
33
34public:
35    int minDepth(TreeNode* root) {
36        int size = 0;
37        func(root, size);
38        return ans==INT_MAX ? 0 : ans;
39    }
40};