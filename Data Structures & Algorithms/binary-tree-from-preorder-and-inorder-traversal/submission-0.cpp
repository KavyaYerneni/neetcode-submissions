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
    unordered_map<int, int> mp;
    int preorderIndex = 0;

    TreeNode* build(vector<int>& preorder, int left, int right) {

        if(left > right) return nullptr;                 // no nodes in this subtree

        int rootValue = preorder[preorderIndex];         // next preorder value is root
        preorderIndex++;

        TreeNode* root = new TreeNode(rootValue);        // create root node

        int inorderIndex = mp[rootValue];                // find root in inorder

        root->left = build(preorder, left, inorderIndex - 1);   // build left subtree
        root->right = build(preorder, inorderIndex + 1, right); // build right subtree

        return root;
    }

    TreeNode* buildTree(vector<int>& preorder, vector<int>& inorder) {

        for(int i = 0; i < inorder.size(); i++) {
            mp[inorder[i]] = i;                          // value -> inorder index
        }

        return build(preorder, 0, inorder.size() - 1);
    }
};
