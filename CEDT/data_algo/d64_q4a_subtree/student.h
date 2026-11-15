#ifndef __STUDENT_H__
#define __STUDENT_H__

#include <algorithm>
#include <vector>
#include "map_bst.h"

template <typename KeyT,typename MappedT, typename CompareT >
size_t CP::map_bst<KeyT,MappedT,CompareT>::process(node* n) {
  //write your code here
  if(n == NULL) return 0;
  return 1 + process(n->left) + process(n->right);
}

template <typename KeyT,typename MappedT, typename CompareT >
std::pair<KeyT,MappedT> CP::map_bst<KeyT,MappedT,CompareT>::subtree(map_bst<KeyT,MappedT,CompareT> &left, map_bst<KeyT,MappedT,CompareT> &right) {
  //write your code here
  if(mSize == 0) return std::pair<KeyT,MappedT>();

  left.clear();
  right.clear();
  
  node *left_node = mRoot->left, *right_node = mRoot->right;
  mRoot->left = NULL; 
  mRoot->right = NULL;
  mSize = 1;
  
  left.mRoot = left_node;
  right.mRoot = right_node;
  
  if(left_node != NULL) {
    if(left_node->left != NULL) (left_node->left)->parent = left.mRoot;
    if(left_node->right != NULL) (left_node->right)->parent = left.mRoot;
  }
  if(right_node != NULL) {
    if(right_node->left != NULL) (right_node->left)->parent = right.mRoot;
    if(right_node->right != NULL) (right_node->right)->parent = right.mRoot;
  }

  left.mSize = process(left.mRoot);
  right.mSize = process(right.mRoot);

  return std::pair<KeyT,MappedT>(mRoot->data);
}

#endif

