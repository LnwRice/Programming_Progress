#ifndef __STUDENT_H_
#define __STUDENT_H_

#include <algorithm>
#include <vector>

using namespace std;

template <typename T,typename Comp>
size_t CP::priority_queue<T,Comp>::get_rank(size_t pos) const {
  //write your code here
  vector<int> v(mSize);
  for(int i = 0; i < mSize; i++) {
    v[i] = mData[i] * -1;
  }
  sort(v.begin(), v.end(), mLess);
  return lower_bound(v.begin(), v.end(), mData[pos] * -1) - v.begin();
}

#endif
