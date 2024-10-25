/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     struct TreeNode *left;
 *     struct TreeNode *right;
 * };
 */

struct TreeNode* create_node(int val) {
    struct TreeNode* tmp;
    tmp = (struct TreeNode *)malloc(sizeof(struct TreeNode));
    tmp->val = val;
    tmp->left = NULL;
    tmp->right = NULL;
    return tmp;
}

void plus(struct TreeNode* root, int index, long long* sum) {
    sum[index] += root->val;
    if(root->left != NULL) {
        plus(root->left, index+1, sum);
    }
    if(root->right != NULL) {
        plus(root->right, index+1, sum);
    }
}

void set(struct TreeNode* root, struct TreeNode* tmp, int index, long long* sum) {
    long long val = 0;
    if(root->left != NULL) {
        tmp->left = create_node(0);
        set(root->left, tmp->left, index+1, sum);
        val += root->left->val;
    }
    if(root->right != NULL) {
        tmp->right = create_node(0);
        set(root->right, tmp->right, index+1, sum);
        val += root->right->val;
    }

    if(root->left != NULL) {
        tmp->left->val = sum[index + 1] - val;
    }
    if(root->right != NULL) {
        tmp->right->val = sum[index + 1] - val;
    }
    
}

struct TreeNode* replaceValueInTree(struct TreeNode* root) {
    int i, j;
    long long *sum;
    sum = (long long *)malloc(1000 * (sizeof(long long)));
    for(i = 0; i < 1000; i++) {
        sum[i] = 0;
    }
    struct TreeNode *tmp, *first;
    first = create_node(0);

    plus(root, 0, sum);

    for(i = 0; i < 10; i++) {
        printf("%lld\n", sum[i]);
    }

    set(root, first, 0, sum);
    
    return first;
}