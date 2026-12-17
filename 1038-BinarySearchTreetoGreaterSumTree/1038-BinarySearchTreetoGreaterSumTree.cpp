// Last updated: 12/18/2026, 2:12:38 AM
1/**
2 * Definition for a binary tree node.
3 * struct TreeNode {
4 *     int val;
5 *     TreeNode *left;
6 *     TreeNode *right;
7 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
8 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
9 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
10 * };
11 */
12class Solution {
13    int sum = 0 ;
14    void func(TreeNode* node){
15        if(!node)return ;
16        func(node->right);
17        node->val += sum ;
18        sum= node->val ;
19        func(node->left);
20    }
21public:
22    TreeNode* bstToGst(TreeNode* root) {
23        func(root);
24        return root;
25    }
26};