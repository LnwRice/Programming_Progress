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

int is_null(struct TreeNode* root) {
    if(root == NULL) {
        return 1;
    }
    return 0;
}

void run(struct TreeNode* root, struct TreeNode* first) {
    if(root->left == NULL && root->right == NULL) {
        return;
    }
    if(root->left != NULL && first->left != NULL) {
        run(root->left, first->left);
    }
    if(root->right != NULL && first->right != NULL) {
        run(root->right, first->right);
    }
    
    int a = 0, b = 0;
    struct TreeNode* tmp;
    if(root->left != NULL) {
        if(root->left->left != NULL) {
            a += root->left->left->val;
        }
        if(root->left->right != NULL) {
            a += root->left->right->val;
        }
    }
    if(root->right != NULL) {
        if(root->right->left != NULL) {
            b += root->right->left->val;
        }
        if(root->right->right != NULL) {
            b += root->right->right->val;
        }
    }
        
    if(b >= 0 && root->left != NULL) {
        if(root->left->left != NULL) {
            tmp = create_node(b);
            first->left->left = tmp;
        }
        if(root->left->right != NULL) {
            tmp = create_node(b);
            first->left->right = tmp;
        }
    }
    if(a >= 0 && root->right != NULL) {
        if(root->right->left != NULL) {
            tmp = create_node(a);
            first->right->left = tmp;
        }
        if(root->right->right != NULL) {
            tmp = create_node(a);
            first->right->right = tmp;
        }
    }
}

struct TreeNode* replaceValueInTree(struct TreeNode* root) {
    struct TreeNode *tmp, *first, *last;
    first = create_node(0);
    if(root->left != NULL) {
        tmp = create_node(0);
        first->left = tmp;
    }
    if(root->right != NULL) {
        tmp = create_node(0);
        first->right = tmp;
    }
        
    run(root, first);
    return first;
}