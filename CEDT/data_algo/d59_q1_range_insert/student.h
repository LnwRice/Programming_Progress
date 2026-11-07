#ifndef __STUDENT_H_
#define __STUDENT_H_


template <typename T>
void CP::vector<T>::insert(iterator position,iterator first,iterator last) {
  //write your code here
  T* tmp = new T[mSize + (last - first)];
  int i;
  for(i = 0; i < mSize; i++) {
    if(mData + i == position) break;
    tmp[i] = mData[i];
  }

  int j = i;
  for(auto it = first; it != last; it++) {
    tmp[j] = *it;
    j++;
  }

  for( ; i < mSize; i++) {
    tmp[j] = mData[i];
    j++;
  }

  delete[] mData;
  mCap = mSize + (last - first);
  mSize = mCap;
  mData = tmp;
}

#endif
