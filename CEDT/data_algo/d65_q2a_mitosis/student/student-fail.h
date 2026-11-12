#ifndef __STACK_STUDENT_H__
#define __STACK_STUDENT_H__
#include "stack.h"

template <typename T>
void CP::stack<T>::mitosis(int a, int b) {
    int nextSize = mSize + (b - a) + 1;

    if(mCap < nextSize) expand(nextSize);

    int i, j, f = (mSize - b) - 1, l = (nextSize - a) - 1;
    for(i = nextSize - 1, j = mSize - 1; i > l; i--, j--) {
        mData[i] = mData[j];
    }
    //std::cout << i << " " << j << "\n";
    for( ; i >= f && j >= 0; i -= 2, j--) {
        mData[i] = mData[j];
        mData[i-1] = mData[j];
    }

    mSize += (b - a) + 1;
}

#endif