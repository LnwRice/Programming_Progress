#include "sparse_vector.h"

template<typename T>
void CP::sparse_vector<T>::range_reserve(int left, int right) {
    for(int i = left, j = right; i <= (left + right) / 2; i++, j--) {
        bool has_a = 0, has_b = 0;
        T a, b;
        if(mData.find(i) != mData.end()) {
            a = mData[i];
            has_a = 1;
        }
        if(mData.find(j) != mData.end()) {
            b = mData[j];
            has_b = 1;
        }

        mData[i] = b;
        mData[j] = a;

        if(!has_a) {
            mData.erase(j);
        }
        if(!has_b) {
            mData.erase(i);
        }
    }
}