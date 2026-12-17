// Last updated: 12/18/2026, 2:06:44 AM
1class Solution {
2    int sum = 0 ; 
3    void func(TreeNode* node) {
4        if (!node)
5            return;
6        func(node->right);
7        node->val = node->val + sum ;
8        sum=node->val ;
9        func(node->left);
10    }
11
12public:
13    TreeNode* convertBST(TreeNode* root) {  
14        func(root);
15        return root;
16    }
17};