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

void run(struct TreeNode* root, struct TreeNode* first) {
    if(root->left == NULL && root->right == NULL) {
        return;
    }
    struct TreeNode* tmp;
    if(root->left != NULL) {
        if(first->left == NULL) {
            tmp = create_node(0);
            first->left = tmp;
        }
        if(root->left->left != NULL && first->left->left == NULL) {
            tmp = create_node(0);
            first->left->left = tmp;
        }
        if(root->left->right != NULL && first->left->right == NULL) {
            tmp = create_node(0);
            first->left->right = tmp;
        }
    }
    if(root->right != NULL) {
        if(first->right == NULL) {
            tmp = create_node(0);
            first->right = tmp;
        }
        if(root->right->left != NULL && first->right->left == NULL) {
            tmp = create_node(0);
            first->right->left = tmp;
        }
        if(root->right->right != NULL && first->right->right == NULL) {
            tmp = create_node(0);
            first->right->right = tmp;
        }
    }
    
    if(root->left != NULL && first->left != NULL) {
        run(root->left, first->left);
    }
    if(root->right != NULL && first->right != NULL) {
        run(root->right, first->right);
    }

    int a = 0, b = 0;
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
            //tmp = create_node(b);
            //first->left->left = tmp;
            first->left->left->val = b;
        }
        if(root->left->right != NULL) {
            //tmp = create_node(b);
            //first->left->right = tmp;
            first->left->right->val = b;
        }
    }
    if(a >= 0 && root->right != NULL) {
        if(root->right->left != NULL) {
            //tmp = create_node(a);
            //first->right->left = tmp;
            first->right->left->val = a;
        }
        if(root->right->right != NULL) {
            //tmp = create_node(a);
            //first->right->right = tmp;
            first->right->right->val = a;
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