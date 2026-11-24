#ifndef __STUDENT_H_
#define __STUDENT_H_

#include <iostream>

template <typename KeyT,
          typename MappedT,
          typename CompareT >
CP::map_bst<KeyT,MappedT,CompareT> CP::map_bst<KeyT,MappedT,CompareT>::split(KeyT val) {
  //your code here
  CP::map_bst<KeyT,MappedT,CompareT> result;

  node *pos = mRoot, *min_tree = NULL, *max_tree = NULL;
  while(1) {
    // std::cout << pos->data.first << "*\n";
    node *next = pos;
    if((pos->data).first < val) {
      next = pos->right;
      if(min_tree == NULL) {
        //Header
        mRoot = pos;

        pos->parent = NULL;
        // mRoot parent left ไว้เหมือนเดิม เหลือ right
        pos->right = NULL;
      }
      else {
        pos->parent = min_tree;
        pos->right = NULL;
        min_tree->right = pos;
      }

      min_tree = pos;
    }
    // เอา node นี้ (pos) ไปไว้ต้นขวา (max_tree)
    else if((pos->data).first >= val) {
      next = pos->left;
      if(max_tree == NULL) {
        result.mRoot = pos;

        pos->parent = NULL;
        pos->left = NULL;
      }
      else {
        pos->parent = max_tree;
        pos->left = NULL;
        max_tree->left = pos;
      }
      
      max_tree = pos;
    }
    else {
      // std::cout << "**************\n";
    }

    // std::cout << "max tree: \n";
    // result.print();
    // std::cout << "\nmin tree: \n";
    // print();
    // std::cout << "main tree: \n";
    // print_node(next, 0);

    if(pos == next || next == NULL) break;

    pos = next;
  }

  if(max_tree == NULL) result.mRoot = max_tree;
  if(min_tree == NULL) mRoot = min_tree;

  // std::cout << "\nlast result: \n";
  // result.print();
  // print();

  return result;
}

#endif
