#ifndef __STACK_STUDENT_H__
#define __STACK_STUDENT_H__
#include "stack.h"

template <typename T>
void CP::stack<T>::mitosis(int a, int b) {
    int nextSize = mSize + (b - a) + 1;

    T *tmp = new T[nextSize];

    int i, j, f = (mSize - b) - 1, l = (nextSize - a) - 1;
    for(i = nextSize - 1, j = mSize - 1; i > l; i--, j--) {
        tmp[i] = mData[j];
    }
    //std::cout << i << " " << j << "\n";
    for( ; i >= f && j >= 0; i -= 2, j--) {
        tmp[i] = mData[j];
        tmp[i-1] = mData[j];
    }

    for(i = 0; i < f; i++) tmp[i] = mData[i];

    delete[] mData;
    mData = tmp;
    mCap = nextSize;
    mSize = nextSize;
}

#endif