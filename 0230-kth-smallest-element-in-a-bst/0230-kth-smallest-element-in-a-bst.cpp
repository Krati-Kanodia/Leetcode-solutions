
class Solution {
public:
    int count = 0;
    
    void inorder(TreeNode* root, int k, int &ans) {
        if (root == NULL)
            return;

        inorder(root->left, k, ans);

        count++;

        if (count == k) {
            ans = root->val;
            return;
        }

        inorder(root->right, k, ans);
    }

    int kthSmallest(TreeNode* root, int k) {
        int ans = -1;
        inorder(root, k, ans);
        return ans;
    }
};


// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna