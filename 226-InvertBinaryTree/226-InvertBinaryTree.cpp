// Last updated: 12/14/2026, 1:38:31 PM
1
2class Solution {
3    void func(TreeNode* root) {
4       if(!root)return ;
5       swap(root->left , root->right);
6       func(root->left);
7       func(root->right);
8
9    }
10
11public:
12    TreeNode* invertTree(TreeNode* root) {
13        if(!root)return root;
14        func(root);
15        return root;
16    }
17};