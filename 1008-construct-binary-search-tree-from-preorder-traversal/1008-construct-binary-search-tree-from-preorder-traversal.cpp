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
    TreeNode* bstFromPreorder(vector<int>& preorder) {
        int i = 0;
        return build(preorder, i, INT_MIN, INT_MAX);
    }

    TreeNode* build(vector<int>& preorder, int& i, int lower, int upper) {

        if(i == preorder.size()) return NULL; //previous i was the last element

        if(preorder[i] < lower || preorder[i] > upper) return NULL;

        TreeNode* root = new TreeNode(preorder[i]);
        i++;
        root->left = build(preorder, i, lower, root->val);
        root->right = build(preorder, i, root->val, upper);

        return root;
    }
};