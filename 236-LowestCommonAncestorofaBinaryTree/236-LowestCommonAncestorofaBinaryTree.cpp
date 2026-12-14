// Last updated: 12/14/2026, 3:21:30 PM
1
2class Solution {
3public:
4    TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q) {
5        if(root==NULL) return NULL;
6        if(root==p || root==q)return root;
7        TreeNode* left= lowestCommonAncestor(root->left,p,q);
8        TreeNode* right= lowestCommonAncestor(root->right,p,q);
9        if(left && right)return root;
10        if(!left){
11            return right;
12        }
13        else return left;
14    }
15};