/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
class Solution {
public:
    int maxSum = INT_MIN;

    int maxPathSum(TreeNode* root) {
        solve(root);
        return maxSum;
    }
    int solve(TreeNode* root) {
        if(root == NULL) return 0;

        int left = solve(root->left);
        int right = solve(root->right);

        int got_answer = left + root->val + right; // cant return this or we will get branch
        int root_is_good = root->val;
        int either_one = max(left, right) + root->val; //root se left yaa root se right is better.

        maxSum = max( {maxSum, got_answer, root_is_good, either_one});

        return max(root_is_good, either_one);

    }
};