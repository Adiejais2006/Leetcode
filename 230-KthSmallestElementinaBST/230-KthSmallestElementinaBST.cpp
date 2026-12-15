// Last updated: 12/15/2026, 9:20:57 PM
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
13    void pushAll(TreeNode* root , stack<TreeNode*> &st){
14        
15        while(root!=NULL){
16            st.push(root);
17            root= root->left ;
18        }
19    }
20public:
21    int kthSmallest(TreeNode* root, int k) {
22        stack<TreeNode*>st;
23        pushAll(root,st);
24        int ans =-1;
25        while(k!=0){
26            auto node = st.top();
27            st.pop();
28            ans=node->val;
29            k--;
30            pushAll(node->right,st);
31        }
32        return ans;
33    }
34};