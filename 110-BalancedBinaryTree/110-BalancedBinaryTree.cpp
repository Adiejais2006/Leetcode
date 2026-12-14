// Last updated: 12/15/2026, 1:59:56 AM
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
13    bool ans = true;
14    int func(TreeNode* root){
15        if(!root)return 0;
16        int left = func(root->left);
17        int right = func(root->right);
18        if(abs(left-right)>1) ans=false;
19        return 1 + max(left,right);
20    }
21public:
22    bool isBalanced(TreeNode* root) {
23        func(root);
24        return ans ;
25    }
26};