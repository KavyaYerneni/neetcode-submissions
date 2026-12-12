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

class Codec {
public:

    // Encodes a tree to a single string.
    string serialize(TreeNode* root) {
        string data = "";
        if(root == nullptr) return "";
        queue<TreeNode*>q;
        q.push(root);
        while(!q.empty()){
            TreeNode* node = q.front();
            q.pop();
            
            if(node == nullptr){
                data += "#,";
                continue;
            }
            data += to_string(node->val) + ",";
            q.push(node->left);
            q.push(node->right);


        }
        return data;
        
    }

    // Decodes your encoded data to tree.
    TreeNode* deserialize(string data) {
        if(data.empty()) return nullptr;
        vector<string>values;
        string current = "";
        for(char c : data){
            if(c == ','){
                values.push_back(current);
                current = "";
            }else{
                current += c;
            }

        }
        TreeNode* root = new TreeNode(stoi(values[0]));
        int index =1;
        queue<TreeNode*>q;
        q.push(root);

        while(!q.empty()){
            TreeNode* node = q.front();
            q.pop();
            if(values[index] != "#"){
                node->left = new TreeNode(stoi(values[index]));
                q.push(node->left);
            }
            index++;
            if(values[index] != "#"){
                node->right = new TreeNode(stoi(values[index]));
                q.push(node->right);
            }
            index++;

        }
        return root;
        
    }
};
