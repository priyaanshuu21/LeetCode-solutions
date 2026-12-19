class Codec {
public:

    string data = "";

    void preorder(TreeNode* root) {
        if (root == NULL) return;

        data += to_string(root->val) + ",";

        preorder(root->left);
        preorder(root->right);
    }

    string serialize(TreeNode* root) {
        data = "";
        preorder(root);
        return data;
    }

    TreeNode* constructTree(vector<int>& nums, int& i, int low, int high) {

        if (i >= nums.size()) return NULL;

        int val = nums[i];

        if (val <= low || val >= high) return NULL;

        TreeNode* root = new TreeNode(val);
        i++;

        root->left = constructTree(nums, i, low, val);
        root->right = constructTree(nums, i, val, high);

        return root;
    }

    TreeNode* deserialize(string data) {

        vector<int> nums;
        string temp = "";

        for (char ch : data) {
            if (ch == ',') {
                nums.push_back(stoi(temp));
                temp = "";
            }
            else {
                temp += ch;
            }
        }

        int i = 0;
        return constructTree(nums, i, INT_MIN, INT_MAX);
    }
};