#ifndef __STUDENT_H_
#define __STUDENT_H_

#include <algorithm>
#include "map_bst.h"

template <typename KeyT, typename MappedT, typename CompareT>
long long CP::map_bst<KeyT, MappedT, CompareT>::my_recur(node* n, size_t aux) {
  // you may use this function
  // โจทย์ต้องการผลรวมความลึกของปมใบ...
  // std::cout << (n->data).first << " " << aux << "\n";
  if(n == NULL) return 0;
  if(n->left == NULL && n->right == NULL) {
    // std::cout << (n->data).first << "\n";
    // std::cout << aux << "\n";
    return aux;
  }

  long long sum = my_recur(n->left, aux + 1) + my_recur(n->right, aux + 1);
  // std::cout << n->data.first << " " << sum << "\n";
  return sum;
}

template <typename KeyT, typename MappedT, typename CompareT>
long long CP::map_bst<KeyT, MappedT, CompareT>::sum_leaves_depth() {
  // write your code here
  return my_recur(mRoot, 0);
}

#endif
