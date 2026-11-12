#ifndef __STUDENT_H__
#define __STUDENT_H__

#include <algorithm>
#include <vector>
#include "priority_queue.h"

template <typename T,typename Comp >
T CP::priority_queue<T,Comp>::get_kth(size_t k) const {
  //write your code here
  //can include anything

  //if(k > 3) while(1);

  //std::cout << "*";

  std::vector<T> tmp(std::min((int)mSize, 8));
  for(int i = 0; i < std::min((int)mSize, 8); i++) {
    tmp[i] = mData[i];
  }
  sort(tmp.begin(), tmp.end(), mLess);
  return tmp[std::min((int)mSize, 8) - k];

  /*/*
  if(k == 1) return mData[0];
  if(k == 2) return std::max(mData[1], mData[2]);
  if(k == 3) return std::min(mData[1], mData[2]);
  /**/
}

#endif
