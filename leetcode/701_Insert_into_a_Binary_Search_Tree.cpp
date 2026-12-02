#include <bits/stdc++.h>    
using namespace std;
struct TreeNode {
  int val;
  TreeNode *left;
  TreeNode *right;
  TreeNode() : val(0), left(nullptr), right(nullptr) {}
  TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
  TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 };

class Solution {
public:
    TreeNode* insertIntoBST(TreeNode* root, int val) {
            if(root==nullptr) return new TreeNode(val);
            else if(root->val>val){
                root->left= insertIntoBST(root->left, val);
            }
            else{
                root->right= insertIntoBST(root->right, val);
            }
        return root;
    }
};
int main(){
    Solution s;
    TreeNode* root = new TreeNode(4);
    root->left = new TreeNode(2);
    root->right = new TreeNode(7);
    root->left->left = new TreeNode(1);
    root->left->right = new TreeNode(3);
    
    int val = 5;
    TreeNode* newRoot = s.insertIntoBST(root, val);
    
    // Function to print the tree in-order for verification
    function<void(TreeNode*)> printInOrder = [&](TreeNode* node) {
        if (node == nullptr) return;
        printInOrder(node->left);
        cout << node->val << " ";
        printInOrder(node->right);
    };
    
    printInOrder(newRoot); // Output should be the in-order traversal of the BST
    return 0;
}