// Last updated: 12/16/2026, 12:39:07 AM
1
2class Solution {
3    bool isPalindrome(vector<int>& temp) {
4        int rem = 0;
5        for (auto it : temp) {
6            if (it % 2 == 1) {
7                rem++;
8            }
9            if (rem == 2)
10                return false;
11        }
12        return true;
13    }
14    int func(TreeNode* root, vector<int>& temp) {
15        if (!root)
16            return 0;
17        temp[root->val]++;
18        // leaf
19        if (!root->left && !root->right) {
20            if (isPalindrome(temp)) {
21                temp[root->val]--;
22                return 1;
23            }
24            temp[root->val]--;
25            return 0;
26        }
27        int left = func(root->left, temp);
28        int right = func(root->right, temp);
29        temp[root->val]--;
30        return left + right;
31    }
32
33public:
34    int pseudoPalindromicPaths(TreeNode* root) {
35        vector<int> temp(10, 0);
36        return func(root, temp);
37    }
38};