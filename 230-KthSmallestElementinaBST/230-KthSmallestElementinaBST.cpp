// Last updated: 12/15/2026, 9:23:03 PM
1class Solution {
2    void pushAll(TreeNode* root, stack<TreeNode*>& st) {
3        while (root != NULL) {
4            st.push(root);
5            root = root->left;
6        }
7    }
8public:
9    int kthSmallest(TreeNode* root, int k) {
10        stack<TreeNode*> st;
11        pushAll(root, st);
12        while (!st.empty()) {
13            auto node = st.top();
14            st.pop();
15            if (--k == 0)
16                return node->val;
17            pushAll(node->right, st);
18        }
19
20        return -1;
21    }
22};