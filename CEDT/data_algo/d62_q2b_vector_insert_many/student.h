#ifndef __STUDENT_H_
#define __STUDENT_H_


template <typename T>
void CP::vector<T>::insert_many(CP::vector<std::pair<int,T>> data) {
  //write your code here
  vector<int> tmp(mSize + 1);
  vector<T> d(mSize + 1);
  
  int len = data.size();
  for(size_t i = 0; i < len; i++) {
    tmp[data[i].first] = 1;
    d[data[i].first] = data[i].second;
  }

  T* arr = new T[mSize + data.size()];
  for(size_t i = 0, j = 0; i <= mSize; i++) {
    if(tmp[i] == 1) {
      arr[j] = d[i];
      j++;
    }
    if(i < mSize) {
      arr[j] = mData[i];
      j++;
    }
  }

  //for(size_t i = 0; i < arr.size(); i++) std::cout << arr[i] << " ";

  delete[] mData;
  mData = arr;
  mSize += data.size();
  mCap = mSize;
}

#endif
