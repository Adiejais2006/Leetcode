// Last updated: 12/15/2026, 9:28:27 PM
1
2class Solution {
3    void func(TreeNode* root , int &k,int &ans ){
4        if(!root)return ;
5        func(root->left , k,ans);
6        k--;
7        if(k==0) ans = root->val;
8        func(root->right , k,ans);
9    }
10public:
11    int kthSmallest(TreeNode* root, int k) {
12        int ans ;
13        func(root,k,ans);
14        return ans ;
15    }
16};