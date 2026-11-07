#ifndef __STUDENT_H_
#define __STUDENT_H_

//you can include any other file here
//you are allow to use any data structure

#include <map>
using namespace std;

template <typename T>
void CP::vector<T>::uniq() {
  //do someting here
  map<T, int> m;
  T* tmp = new T[mCap];
  size_t idx = 0;
  for(size_t i = 0; i < mSize; i++) {
    if(m[mData[i]] == 1) continue;
    m[mData[i]] = 1;
    tmp[idx] = mData[i];
    idx++;
  }

  mSize = idx;
  mData = tmp;
}

#endif
