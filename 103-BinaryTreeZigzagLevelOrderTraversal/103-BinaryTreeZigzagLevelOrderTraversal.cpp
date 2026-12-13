// Last updated: 12/14/2026, 2:08:05 AM
1/**
2 * Definition for a binary tree node.
3 * struct TreeNode {
4 *     int val;
5 *     TreeNode *left;
6 *     TreeNode *right;
7 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
8 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
9 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left),
10 * right(right) {}
11 * };
12 */
13class Solution {
14public:
15    vector<vector<int>> zigzagLevelOrder(TreeNode* root) {
16        vector<vector<int>> ans;
17        if (!root)
18            return ans;
19        queue<TreeNode*> q;
20        q.push(root);
21        bool left = true;
22        while (!q.empty()) {
23            int size = q.size();
24            vector<int> temp(size);
25            for (int i = 0; i < size; i++) {
26                auto node = q.front();
27                q.pop();
28                if (!left)
29                    temp[size - 1 - i] = node->val;
30                else
31                    temp[i] = node->val;
32                if (node->left != NULL) {
33                    q.push(node->left);
34                }
35                if (node->right != NULL) {
36                    q.push(node->right);
37                }
38            }
39            left = !left;
40            ans.push_back(temp);
41        };
42        return ans;
43    }
44};