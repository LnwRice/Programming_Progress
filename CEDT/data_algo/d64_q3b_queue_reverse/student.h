#ifndef __STUDENT_H_
#define __STUDENT_H_

#include <cassert>

#include <vector>

template <typename T>
void CP::queue<T>::reverse(int a,int b) {
  //your code here
  std::vector<T> tmp(b - a + 1);
  for(int i = 0, j = mFront + a; i < b - a + 1; i++, j++) {
    j %= mCap;
    tmp[i] = mData[j];
  }

  for(int i = b - a, j = mFront + a; i >= 0; i--, j++) {
    j %= mCap;
    mData[j] = tmp[i];
  }
}

#endif
