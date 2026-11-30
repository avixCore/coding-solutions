# Balance a Binary Search Tree

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

Given the `root` of a binary search tree, return  *a  **balanced**  binary search tree with the same node values*. If there is more than one answer, return  **any of them**.

A binary search tree is  **balanced**  if the depth of the two subtrees of every node never differs by more than `1`.

 

 **Example 1:** 

```
Input: root = [1,null,2,null,3,null,4,null,null]
Output: [2,1,3,null,null,null,4]
Explanation: This is not the only correct answer, [3,1,4,null,2] is also correct.

```

 **Example 2:** 

```
Input: root = [2,1,3]
Output: [2,1,3]

```

 

 **Constraints:** 

- The number of nodes in the tree is in the range [1, 104].
- 1 <= Node.val <= 105

## Solution

**Language:** C++  
**Runtime:** 21 ms (beats 22.22%)  
**Memory:** 65.7 MB (beats 46.94%)  
**Submitted:** 2026-11-30T19:27:18.558Z  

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

    void inorder(TreeNode* root, vector<int>& arr) {
        if (root == NULL) {
            return;
        }
        inorder(root->left, arr);
        arr.push_back(root->val);
        inorder(root->right, arr);
    }
    TreeNode* build(vector<int>& arr, int start, int end) {

        if (start > end) {
            return NULL;
        }
        int mid = (start + end) / 2;
        TreeNode* root = new TreeNode(arr[mid]);
        root->left = build(arr, start, mid - 1);
        root->right = build(arr, mid + 1, end);
        return root;
    }
    TreeNode* balanceBST(TreeNode* root) {

        vector<int> arr;
        inorder(root, arr);
        return build(arr, 0, arr.size() - 1);
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/balance-a-binary-search-tree/)