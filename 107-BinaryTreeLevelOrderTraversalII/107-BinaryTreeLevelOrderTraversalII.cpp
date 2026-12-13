// Last updated: 12/14/2026, 2:15:41 AM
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
13public:
14    vector<vector<int>> levelOrderBottom(TreeNode* root) {
15        vector<vector<int>>ans; 
16        if(!root)return ans ;
17        queue<TreeNode*>q;
18        q.push(root);
19        while(!q.empty()){
20            auto size =q.size(); 
21            vector<int>temp;
22            while(size--){
23                auto node = q.front() ;
24                q.pop();
25                temp.push_back(node->val);
26                if(node->left) q.push(node->left);
27                if(node->right) q.push(node->right);
28            }
29            ans.push_back(temp);
30        }
31        reverse(ans.begin(),ans.end());
32        return ans ;
33    }
34};