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

void set(struct TreeNode* root, int* arr, int index, int* M) {
    if(index > *M) {
        *M = index;
    }
    //printf("%d\n", index);
    arr[index] = 1.0 * root->val;
    //printf("arr[%d] = %d\n", index, arr[index]);
    if(root->left != NULL) {
        set(root->left, arr, index*2 + 1, M);
    }
    if(root->right != NULL) {
        set(root->right, arr, index*2 + 2, M);
    }
}

void set_tree(struct TreeNode* root, struct TreeNode* ptr, int* arr, int index) {
    struct TreeNode* tmp;
    if(root->left != NULL) {
        tmp = create_node(*(arr + index*2 + 1));
        ptr->left = tmp;
        set_tree(root->left, ptr->left, arr, index*2 + 1);
    }
    if(root->right != NULL) {
        tmp = create_node(arr[index*2 + 2]);
        ptr->right = tmp;
        set_tree(root->right, ptr->right, arr, index*2 + 2);
    }
}

struct TreeNode* replaceValueInTree(struct TreeNode* root) {
    int M = 0, i;
    int *sum, *arr;
    arr = (int *)malloc(9100001 * sizeof(int));
    sum = (int *)malloc(10001 * sizeof(int));
    for(i = 0; i < 9100001; i++) {
        arr[i] = -1;
    }
    set(root, arr, 0, &M);
    M++;
    /**
    for(i = 0; i < M; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
    /**/
    for(i = 0; i < 10000; i++) {
        sum[i] = 0;
    }
    printf("%d\n", M);
    int f = 0, p = 2, c;
    for(i = 0; i < M; i++) {
        if(i == p - 1) {
            f++;
            p *= 2;
        }
        if(arr[i] <= 0) {
            continue;
        }
        printf("%d\n", arr[i]);
        if(arr[i] > 0) {
            sum[f] += arr[i];
        }
    }

    arr[0] = 0;
    f = 0; p = 2;
    for(i = 1; i < M; i++) {
        if(i == p - 1) {
            f++;
            p *= 2;
        }
        c = sum[f];
        if(i % 2 == 1) {
            if(arr[i] != -1) {
                c -= arr[i];
            }
            if(arr[i+1] != -1) {
                c -= arr[i + 1];
            }

            if(arr[i] != -1) {
                arr[i] = c;
            }
            if(arr[i+1] != -1) {
                arr[i+1] = c;
            }
        }
    }
    /**
    for(i = 0; i < M; i++) {
        printf("%d ", arr[i]);
    }
    /**/

    struct TreeNode *tmp, *first;
    first = create_node(0);
    set_tree(root, first, arr, 0);
    return first;
}