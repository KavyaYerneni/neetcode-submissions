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
    int dfs(TreeNode* root){
        if(root == nullptr) return 0;
        int left = dfs(root->left);
        int right = dfs(root->right);
        int path1 = root->val + left + right;
        int path2 = root->val + max(left, right);
        int path3 = root->val;

        maxSum = max({maxSum,path1, path2, path3});

        return max(path2, path3);
    }
    int maxPathSum(TreeNode* root) {
        dfs(root);

        return maxSum;

    }
};
