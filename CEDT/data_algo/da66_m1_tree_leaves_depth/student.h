#ifndef __STUDENT_H_
#define __STUDENT_H_

#include <algorithm>
#include "map_bst.h"

template <typename KeyT, typename MappedT, typename CompareT>
long long CP::map_bst<KeyT, MappedT, CompareT>::my_recur(node* n, size_t aux) {
  // you may use this function
  if(n == NULL) return aux - 1;
  node *left = n->left, *right = n->right;
  long long l = 0, r = 0;
  l = my_recur(left, aux + 1);
  r = my_recur(right, aux + 1);

  return std::max(l, r);
}

template <typename KeyT, typename MappedT, typename CompareT>
long long CP::map_bst<KeyT, MappedT, CompareT>::sum_leaves_depth() {
  // write your code here
  return my_recur(mRoot, 0);
}

#endif
