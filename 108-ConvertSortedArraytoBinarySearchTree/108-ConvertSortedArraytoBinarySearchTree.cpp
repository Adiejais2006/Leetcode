// Last updated: 12/15/2026, 11:57:14 PM
1
2class Solution {
3    TreeNode* func(int start, int end, vector<int>& nums) {
4        if (start > end)
5            return NULL;
6        int mid = (start + end) / 2;
7        TreeNode* node = new TreeNode(nums[mid]);
8        node->left = func(start , mid - 1, nums);
9        node->right = func(mid + 1, end , nums);
10        return node;
11    };
12
13public:
14    TreeNode* sortedArrayToBST(vector<int>& nums) {
15        int n = nums.size();
16        return func(0, n - 1, nums);
17    }
18};