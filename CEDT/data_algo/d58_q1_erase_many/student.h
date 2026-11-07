#ifndef __STUDENT_H_
#define __STUDENT_H_


template <typename T>
void CP::vector<T>::erase_many(const std::vector<int> &pos) {
  //write your code here
  int len = pos.size();
  int c = 0;
  int i;
  
  vector<T> arr(mSize);
  for(i = 0; i < len; i++) {
    if(pos[i] >= mSize) break;
    if(arr[pos[i]] == 1) continue;
    arr[pos[i]] = 1;
    c++;
  }

  T* tmp = new T[mCap];
  int j = 0;
  for(i = 0; i < mSize; i++) {
    if(arr[i] == 0) {
      tmp[j] = mData[i];
      j++;
    }
  }

  /*/*
  for(i = len - 1; i >= 0; i--) {
    if(pos[i] <= mSize - 1) {
      break;
    }
  }
  for(j = mSize - 1; j >= 0 && i >= 0; j--) {
    if(j == pos[i]) {
      i--;
      c++;
      continue;
    }
  }
  /**/
  delete[] mData;
  mSize -= c;
  mData = tmp;
}

#endif
