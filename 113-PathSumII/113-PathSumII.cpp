// Last updated: 12/15/2026, 12:56:10 AM
1
2class Solution {
3    bool isLeaf(TreeNode* root) {
4        if (root->left == NULL && root->right == NULL)
5            return true;
6        return false;
7    }
8    void func(TreeNode* root, int target ,vector<vector<int>>& ans,
9              vector<int>& temp) {
10        if (!root)
11            return;
12        if(isLeaf(root)){
13            if (root->val==target){
14                temp.push_back(root->val);
15                ans.push_back(temp);
16                temp.pop_back();
17            }
18            return ; 
19        }
20        temp.push_back(root->val);
21        func(root->left , target-root->val , ans , temp);
22        func(root->right , target-root->val , ans , temp);
23        temp.pop_back();
24    }
25
26public:
27    vector<vector<int>> pathSum(TreeNode* root, int targetSum) {
28        vector<vector<int>> ans;
29        vector<int> temp;
30        func(root, targetSum, ans, temp);
31        return ans;
32    }
33};