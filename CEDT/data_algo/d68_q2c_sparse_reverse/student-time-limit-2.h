#include "sparse_vector.h"

#include <map>

template<typename T>
void CP::sparse_vector<T>::range_reserve(int left, int right) {
    auto it = mData.lower_bound(left);
    std::map<int, bool> used;
    while(it != mData.end()) {
        if(it->first > right || it->first > mSize) break;
        int diff = it->first - left;

        //std::cout << it->first << ", " << it->second << ": diff " << diff << "*\n";

        it++;

        bool has_a = 0, has_b = 0;
        T a, b;
        int idx1 = left + diff, idx2 = right - diff;
        if(mData.find(idx1) != mData.end()) {
            a = mData[idx1];
            has_a = 1;
        }
        if(mData.find(idx2) != mData.end()) {
            b = mData[idx2];
            has_b = 1;
        }

        /*/*
        if(diff > (right - left) / 2) {
            // ถ้ามีตัวน้อย แปลว่าเคยทำไปแล้ว
            // แต่มันต้องโดนสลับไปแล้ว
            if(has_a) continue;
        }
        /**/
        if(used[idx1] || used[idx2]) continue;
        used[idx1] = 1;
        used[idx2] = 1;
        
        mData[idx1] = b;
        mData[idx2] = a;
        if(!has_a) {
            mData.erase(idx2);
        }
        if(!has_b) {
            mData.erase(idx1);
        }
    }
}