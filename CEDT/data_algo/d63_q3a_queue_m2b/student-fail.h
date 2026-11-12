#ifndef __STUDENT_H_
#define __STUDENT_H_

#include <algorithm>
#include <iostream>


template <typename T>
void CP::queue<T>::move_to_back(size_t pos) {
  //write your code here
  //std::cout << mFront << " " << mCap << " " << mSize << " " << mData[mFront] << "\n";
  T *tmp = new T[mSize];
  for(int i = 0, j = mFront; i < mSize - 1; i++, j++) {
    j %= mCap;
    if(i == (int)pos) {
      j = (j + 1) % mCap;
    }
    tmp[i] = mData[j];
  }
  tmp[mSize - 1] = mData[(mFront + pos) % mCap];

  delete[] mData;
  mData = tmp;
  mFront = 0;
  mCap = mSize;
}

#endif
