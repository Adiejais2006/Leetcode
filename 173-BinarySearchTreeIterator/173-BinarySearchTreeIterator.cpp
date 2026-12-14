// Last updated: 12/14/2026, 5:37:49 PM
1class BSTIterator {
2    stack<TreeNode*> st;
3
4public:
5    BSTIterator(TreeNode* root) {
6        pushAll(root);
7    }
8    void pushAll(TreeNode* root) {
9        if (root == NULL)
10            return;
11        st.push(root);
12        pushAll(root->left);
13    }
14    int next() {
15        auto node = st.top();
16        st.pop();
17        pushAll(node->right);
18        return node->val;
19    }
20
21    bool hasNext() { return !st.empty(); }
22};
23
24/**
25 * Your BSTIterator object will be instantiated and called as such:
26 * BSTIterator* obj = new BSTIterator(root);
27 * int param_1 = obj->next();
28 * bool param_2 = obj->hasNext();
29 */