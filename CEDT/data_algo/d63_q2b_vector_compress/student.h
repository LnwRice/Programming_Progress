#ifndef __STUDENT_H_
#define __STUDENT_H_

template <typename T>
void CP::vector<T>::compress() {
    //write your code here
    if(mCap == mSize) return;

    T* tmp = new T[mSize];

    for(int i = 0; i < mSize; i++) {
        tmp[i] = mData[i];
    }

    //ลบทั้ง array เลยต้องใส่ []
    delete[] mData;

    mData = tmp;
    mCap = mSize;
}

#endif
