#ifndef __STUDENT_H_
#define __STUDENT_H_

template <typename T>
bool CP::vector<T>::operator<(const CP::vector<T> &other) const {
  //write your code here
  // if you use std::vector, your score will be half (grader will report score BEFORE halving)
  if(mSize == 0 && other.mSize > 0) return 1;
  
  for(int i = 0; i < mSize && i < other.mSize; i++) {
    if(mData[i] < other.mData[i]) return 1;
    if(mData[i] > other.mData[i]) return 0;
  }

  return mSize < other.mSize ? 1 : 0;
}

#endif
