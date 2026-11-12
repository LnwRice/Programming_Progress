#ifndef __STUDENT_H_
#define __STUDENT_H_

#include <algorithm>
#include <iostream>


template <typename T>
void CP::queue<T>::move_to_back(size_t pos) {
  //write your code here
  //std::cout << mFront << " " << mCap << " " << mSize << " " << mData[mFront] << "\n";

  T valpos = mData[(mFront + pos) % mCap];

  for(int i = pos, j = (mFront + pos) % mCap; i < mSize - 1; i++, j++) {
    j %= mCap;
    mData[j] = mData[(j + 1) % mCap];
  }
  mData[(mFront + mSize - 1) % mCap] = valpos;
}
// หาก pos == 0 สามารถทำให้เป็น \(O(1)\) ได้ด้วยการเปลี่ยน mFront และย้ายสมาชิกตัวแรกไปยังช่องท้ายเมื่อมีพื้นที่ว่าง โดยไม่ต้องเลื่อนสมาชิกทั้งหมด

#endif
