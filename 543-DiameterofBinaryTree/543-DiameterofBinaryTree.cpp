// Last updated: 12/15/2026, 1:14:49 AM
1
2class Solution {
3    int func(TreeNode* root , int &ans){
4        if(!root)return 0 ;
5        int left = func(root->left , ans);
6        int right = func(root->right , ans);
7        ans = max( ans ,  left  + right);
8        return 1  + max(left,right);
9    }
10public:
11    int diameterOfBinaryTree(TreeNode* root) {
12        int ans  =  0 ; 
13        func(root , ans);
14        return ans; 
15    }
16};