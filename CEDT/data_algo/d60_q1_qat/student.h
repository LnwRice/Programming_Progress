#ifndef __STUDENT_H_
#define __STUDENT_H_


template <typename T>
T CP::queue<T>::operator[](int idx) {
  //write something here
  
  int ans = 0;

  if(idx < 0) {
    int lpos = (mFront + mSize) % mCap;
    ans = mData[(lpos + idx + mCap) % mCap];
  }
  else ans = mData[(mFront + idx) % mCap];

  // you need to return something
  return ans;
}

#endif
