#ifndef __STUDENT_H_
#define __STUDENT_H_

#include <vector>

template <typename T>
void CP::stack<T>::deep_push(size_t pos,const T& value) {
  //write your code here
  ensureCapacity(mSize + 1);
  size_t i = mSize - pos;
  for(i = mSize + 1; i > mSize - pos; i--) {
    mData[i] = mData[i-1];
  }
  mData[mSize - pos] = value;

  mSize++;
}

#endif
