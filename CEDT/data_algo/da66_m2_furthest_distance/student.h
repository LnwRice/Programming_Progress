#ifndef __STUDENT_H_
#define __STUDENT_H_

#include <algorithm>
#include "map_bst.h"

template <typename KeyT,
          typename MappedT,
          typename CompareT>
int CP::map_bst<KeyT, MappedT, CompareT>::my_recur(node* n, int &aux){
	// You MAY use this function
	if(n == NULL) return 0;
    // l = left_depth, r = right_depth
    int l = my_recur(n->left, aux), r = my_recur(n->right, aux);

    // aux =  Max ของ MaxDepthL + MaxDepthL
    if(aux < l + r) aux = l + r;
    //std::cout << n->data.first << " " << aux << "\n";

    return 1 + std::max(l, r);
}

template <typename KeyT,
          typename MappedT,
          typename CompareT>
int CP::map_bst<KeyT, MappedT, CompareT>::furthest_distance() {
	// write your code here
	if(mSize == 0) return -1;
	if(mSize == 1) return 0;

    // return max(MaxDepth(left) + MaxDepth(right))
    int a = 0;
    my_recur(mRoot, a);
    return a;
}

#endif
