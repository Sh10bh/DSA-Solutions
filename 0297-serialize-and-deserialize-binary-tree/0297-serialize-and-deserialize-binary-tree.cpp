
/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode(int x) : val(x), left(NULL), right(NULL) {}
 * };
 */

class Codec {
public:

    // Serialize: Binary Tree -> String
    string serialize(TreeNode* root) {

        if (root == NULL)
            return "";

        queue<TreeNode*> q;
        q.push(root);

        string data = to_string(root->val) + ",";

        while (!q.empty()) {

            TreeNode* curr = q.front();
            q.pop();

            // Left child
            if (curr->left) {
                data += to_string(curr->left->val) + ",";
                q.push(curr->left);
            }
            else {
                data += "#,";
            }

            // Right child
            if (curr->right) {
                data += to_string(curr->right->val) + ",";
                q.push(curr->right);
            }
            else {
                data += "#,";
            }
        }

        return data;
    }


    // Deserialize: String -> Binary Tree
    TreeNode* deserialize(string data) {

        if (data.empty())
            return NULL;

        // Step 1: Extract tokens
        stringstream ss(data);
        string token;

        getline(ss, token, ',');

        // Step 2: Create root
        TreeNode* root = new TreeNode(stoi(token));

        queue<TreeNode*> q;
        q.push(root);

        // Step 3: Reconstruct tree
        while (!q.empty()) {

            TreeNode* curr = q.front();
            q.pop();

            // Process left child
            if (!getline(ss, token, ','))
                break;

            if (token != "#") {
                curr->left = new TreeNode(stoi(token));
                q.push(curr->left);
            }

            // Process right child
            if (!getline(ss, token, ','))
                break;

            if (token != "#") {
                curr->right = new TreeNode(stoi(token));
                q.push(curr->right);
            }
        }

        return root;
    }
};

// Usage:
// Codec ser, deser;
// TreeNode* ans = deser.deserialize(ser.serialize(root));


// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna