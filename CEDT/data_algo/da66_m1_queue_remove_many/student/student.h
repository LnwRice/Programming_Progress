#ifndef __STUDENT_H_
#define __STUDENT_H_

#include <vector>
#include <algorithm>
#include "queue.h"

template <typename T>
void CP::queue<T>::remove_many(std::vector<size_t> pos) {
  // your code here
  sort(pos.begin(), pos.end());

  T *tmp = new T[mCap];
  int i = mFront, j = 0, k, l;
  for(k = 0, l = 0; k < mSize; k++, i++) {
    i %= mCap;
    if(j < pos.size() && k == pos[j]) {
      j++;
      while(pos[j] == pos[j-1] && j < pos.size()) j++;
      continue;
    }
    tmp[l] = mData[i];
    l++;
  }

  delete[] mData;
  // for(int r = 0; r < l; r++) std::cout << tmp[r] << " ";
  // std::cout << "\n";
  
  mData = tmp;
  // for(int r = 0; r < l; r++) std::cout << tmp[r] << " ";

  mSize = l;
  // std::cout << mSize << " ";
  // for(int r = 0; r < mSize; r++) std::cout << tmp[r] << " ";

  //mCap = mSize;
  mFront = 0;
}

#endif
