#ifndef __STUDENT_H_
#define __STUDENT_H_

template <typename KeyT,
          typename MappedT,
          typename CompareT >
CP::map_bst<KeyT,MappedT,CompareT> CP::map_bst<KeyT,MappedT,CompareT>::split(KeyT val) {
  //your code here
  CP::map_bst<KeyT,MappedT,CompareT> result;

  node *pos = mRoot;
  while(1) {
    node *next = pos;
    if(pos->right != NULL && (pos->data).first < val) {
      next = pos->right;
    }
    if(pos->left != NULL && (pos->data).first > val) {
      next = pos->left;
    }
    if(pos == next) break;
    pos = next;
  }

  
  //ถ้าขวาของ parent ไม่ใช่ตัวมันเอง แปลว่ายังมีตัวมากกว่า

  return result;
}

#endif
