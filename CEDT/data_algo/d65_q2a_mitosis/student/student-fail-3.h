#ifndef __STACK_STUDENT_H__
#define __STACK_STUDENT_H__
#include "stack.h"

template <typename T>
void CP::stack<T>::mitosis(int a, int b) {
    int nextSize = mSize + (b - a) + 1;

    T *tmp = new T[nextSize];

    int i, j;
    int f = mSize - b - 1, l = mSize - a - 1;
    for(i = 0; i < f; i++) {
        tmp[i] = mData[i];
    }
    for(i = f, j = f; i <= l; i++, j += 2) {
        tmp[j] = mData[i];
        tmp[j+1] = mData[i];
    }
    for( ; i < mSize; i++, j++) {
        tmp[j] = mData[i];
    }

    delete[] mData;
    mData = tmp;
    mSize = nextSize;
    mCap = nextSize;
}

#endif