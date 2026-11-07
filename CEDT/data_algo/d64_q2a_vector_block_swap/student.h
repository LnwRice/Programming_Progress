#ifndef __STUDENT_H_
#define __STUDENT_H_

template <typename T>
bool CP::vector<T>::block_swap(iterator a, iterator b, size_t m) {
  //write your code here
  if(a > b) {
    iterator c = a;
    a = b;
    b = c;
  }
  if(!(m > 0) || a + m > b || b + m > mData + mSize || a < mData) return false;

  for(size_t i = 0; i < m; i++) {
    T c = *a;
    *a = *b;
    *b = c;
    a++;
    b++;
  }

  return true;
}

#endif
