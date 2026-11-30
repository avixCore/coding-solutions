# Minimum Distance Between BST Nodes

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

Given the `root` of a Binary Search Tree (BST), return  *the minimum difference between the values of any two different nodes in the tree*.

 

 **Example 1:** 

```
Input: root = [4,2,6,1,3]
Output: 1

```

 **Example 2:** 

```
Input: root = [1,0,48,null,null,12,49]
Output: 1

```

 

 **Constraints:** 

- The number of nodes in the tree is in the range [2, 100].
- 0 <= Node.val <= 105

 

 **Note:**  This question is the same as 530: https://leetcode.com/problems/minimum-absolute-difference-in-bst/

## Solution

**Language:** C++  
**Runtime:** 0 ms (beats 100.00%)  
**Memory:** 12.4 MB (beats 42.72%)  
**Submitted:** 2026-11-30T18:28:54.358Z  

```cpp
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
    TreeNode* prev = NULL;
    int ans = INT_MAX;

    void inorder(TreeNode* root) {

        if(root == NULL)
            return;
        inorder(root->left);

        if(prev != NULL) {
            ans = min(ans, root->val - prev->val);
        }
        prev = root;
        inorder(root->right);
    }

    int minDiffInBST(TreeNode* root) {
        inorder(root);
        return ans;
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/minimum-distance-between-bst-nodes/)