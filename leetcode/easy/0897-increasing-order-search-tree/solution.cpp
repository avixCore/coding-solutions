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
    TreeNode* increasingBST(TreeNode* root) {

        if(root == NULL)
            return NULL;

        TreeNode* leftSubtree = increasingBST(root->left);
        root->right = increasingBST(root->right);
        root->left = NULL;
        TreeNode* temp = leftSubtree;

        while(temp && temp->right) {
            temp = temp->right;
        }
        if(leftSubtree) {
            temp->right = root;
            return leftSubtree;
        }
        return root;
    }
};
