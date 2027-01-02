/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     struct TreeNode *left;
 *     struct TreeNode *right;
 * };
 */
/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
void preorder(struct TreeNode* root, int* arr, int* size) {

    if (root == NULL)
        return;

    arr[(*size)++] = root->val;

    preorder(root->left, arr, size);

    preorder(root->right, arr, size);
}

int* preorderTraversal(struct TreeNode* root, int* returnSize) {

    int* arr = (int*)malloc(100 * sizeof(int));

    *returnSize = 0;

    preorder(root, arr, returnSize);

    return arr;
}