
class Solution {
  public:
    int findMaxFork(Node *root, int k) {

      int x = INT_MAX;
      int ans = -1;

      while (root != NULL) {

        if (root->data == k) {
          return k;
        }

        if (root->data < k) {

          int diff = k - root->data;

          if (diff < x) {
            x = diff;
            ans = root->data;
          }

          root = root->right;
        } else {
          root = root->left;
        }
      }

      return ans;
    }
};


// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna