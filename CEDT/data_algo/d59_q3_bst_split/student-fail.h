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
    std::cout << pos->data.first << "*\n";
    node *next = pos;
    if(pos->right != NULL && (pos->data).first < val) {
      next = pos->right;
      if(min_tree == NULL) {
        min_tree = pos;
        min_tree->right = NULL;
        mRoot = min_tree;
        mRoot->parent = NULL;
      }
      else {
        min_tree->right = pos;
        pos->parent = min_tree;
        min_tree = pos;
      }

      // if(next->left == NULL) break;
    }
    // เอา node นี้ (pos) ไปไว้ต้นขวา (max_tree)
    else if(pos->left != NULL && (pos->data).first >= val) {
      next = pos->left;
      if(max_tree == NULL) {
        max_tree = pos;
        max_tree->left = NULL;
        result.mRoot = max_tree;
        result.mRoot->parent = NULL;
      }
      else {
        max_tree->left = pos;
        pos->parent = max_tree;
        max_tree = pos;
      }
    }
    else {
      break;
    }

    std::cout << "max tree: \n";
    result.print();
    std::cout << "\nmin tree: \n";
    print();

    pos = next;
    pos->parent = NULL;
  }

  //ถ้าขวาของ parent ไม่ใช่ตัวมันเอง แปลว่ายังมีตัวมากกว่า

  if(max_tree == NULL) result.mRoot = max_tree;
  if(min_tree == NULL) mRoot = min_tree;

  return result;
}

#endif
