#include "sparse_vector.h"

template<typename T>
void CP::sparse_vector<T>::range_reserve(int left, int right) {
    for(int i = 0; i < mSize; i++) {
        if(mData.find(i) == mData.end()) {
            std::cout << "- ";
            continue;
        }
        std::cout << mData[i] << " ";
    }
    std::cout << "\n";

    auto it = mData.lower_bound(left);
    while(it != mData.end()) {
        if(it->first > right || it->first > mSize) break;
        int diff = it->first - left;

        std::cout << it->first << ", " << it->second << ": diff " << diff << "*\n";

        it++;

        bool has_a = 0, has_b = 0;
        T a, b;
        int idx_a = left + diff, idx_b = right - diff;

        std::cout << idx_a << " " << idx_b << "\n";

        if(mData.find(idx_a) != mData.end()) {
            a = mData[idx_a];
            has_a = 1;
        }
        if(mData.find(idx_b) != mData.end()) {
            b = mData[idx_b];
            has_b = 1;
        }

        /*/*/
        if(diff > (right - left) / 2) {
            // ถ้ามีตัวน้อย แปลว่าเคยทำไปแล้ว
            // แต่มันต้องโดนสลับไปแล้ว
            if(has_a || has_b) continue;
        }
        /**/
        
        mData[idx_a] = b;
        mData[idx_b] = a;
        if(!has_a) {
            mData.erase(idx_b);
        }
        if(!has_b) {
            mData.erase(idx_a);
        }
    }

    for(int i = 0; i < mSize; i++) {
        if(mData.find(i) == mData.end()) {
            std::cout << "- ";
            continue;
        }
        std::cout << mData[i] << " ";
    }
    std::cout << "\n";
}
// ลอง 2 pointer ซ้ายขวา ชี้เข้าหากัน ทำตัวที่ diff น้อยกว่า จนกว่าจะไปถึงจุดศูนย์กลาง ถ้า diff เท่ากันก็ ++ ทั้งคู่