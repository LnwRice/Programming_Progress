#ifndef __STUDENT_H_
#define __STUDENT_H_
#include <algorithm>

template <typename T>
void CP::list<T>::merge(CP::list<CP::list<T>> &ls) {
  //write your code here
  iterator last = mHeader->prev;
  for(auto& i : ls) {
    //std::cout << i.mSize << "*\n";
    if(i.mSize == 0) continue;
    iterator p = (i.mHeader)->next;
    (last.ptr)->next = p.ptr;
    (p.ptr)->prev = (last.ptr);
    mSize += i.mSize;
    last = (i.mHeader)->prev;
    
    (i.mHeader)->next = i.mHeader;
    (i.mHeader)->prev = i.mHeader;
    i.mSize = 0;
    //std::cout << i.mSize << "*\n";
  }
  (last.ptr)->next = mHeader;
  mHeader->prev = last.ptr;
}

#endif
