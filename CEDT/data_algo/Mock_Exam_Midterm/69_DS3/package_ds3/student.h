#ifndef __STUDENT_H_
#define __STUDENT_H_

// You may include library here
#include <cmath>
#include <vector>

#include "queue.h"

template <typename T>
void CP::queue<T>::fusion(CP::queue<T>& other) {
  // Write your code here
  if(other.mSize == 0) return;

  std::vector<T> tmp;

  int i, j, k, n = std::min(mSize, other.mSize), notEq = 0;
  if(mSize != other.mSize) notEq = 1;
  for(i = mFront + mSize - 1, j = other.mFront + other.mSize - 1, k = 0; k < n; i--, j--, k++) {
    i = (i + mCap) % mCap;
    j = (j + other.mCap) % other.mCap;
    
    T sum = mData[i] + other.mData[j];
    //std::cout << sum << "\n";

    if(mData[i] != other.mData[j]) notEq = 1;

    if(sum == 0) continue;
    tmp.push_back(sum);
    // std::cout << *(tmp.end()-1) << "\n";
  }

  int max_n = std::max(mSize, other.mSize);
  if(mSize > other.mSize) {
    for( ; k < max_n; k++) {
      i = (i + mCap) % mCap;
      tmp.push_back(mData[i]);
      i--;
    }
  }
  else if(mSize < other.mSize) {
    // std::cout << j << " " << k << "\n";
    for( ; k < max_n; k++) {
      j = (j + other.mCap) % other.mCap;
      tmp.push_back(other.mData[j]);
      j--;
    }
  }

  //std::cout << notEq << "rice\n";
  if(notEq) {
    /*/*
    int len = other.mSize;
    for(i = 0; i < len; i++) {
      other.pop();
    }
    /**/
    other.mSize = 0;
    other.mFront = 0;
  }

  T* ans = new T[tmp.size()];
  for(i = tmp.size() - 1, j = 0; i >= 0; i--, j++) {
    ans[j] = tmp[i];
    //std::cout << ans[j] << " ";
  }
  // std::cout << "\n";

  delete[] mData;
  mData = ans;
  mSize = tmp.size();
  mCap = mSize;
  mFront = 0;

  /*/*
  for(i = 0; i < (int)mSize; i++) {
    std::cout << mData[i] << " ";
  }
  /**/
}

#endif
