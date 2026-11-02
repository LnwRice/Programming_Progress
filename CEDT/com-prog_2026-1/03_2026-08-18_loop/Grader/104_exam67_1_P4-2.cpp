#include <iostream>
using namespace std;

int arr[12005];

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int i, j, k, n, c, M_count, M = -1, sum;
    
    cin >> n;

    for(i = 0; i < n; i++) cin >> arr[i];

    for(i = 0; i < n; i++) {
        M_count = -1;
        sum = 0;
        int can_del = 1;
        for(j = i, c = 0; c < n; c++, j = (j + 1) % n) {
            if(arr[j] < M_count && can_del) {
                can_del = 0;
            }
            else if(arr[j] < M_count) break;
            
            if(arr[j] >= M_count) {
                sum += arr[j];
                M_count = arr[j];
            }
            //if(i == 3) cout << sum << " ";
        }
        if(M < sum) M = sum;
    }

    cout << M;

    return 0;
}

// 09:56:50

/**
ข้ามไปเลย อาจไม่ใช่วิธีที่ดีสุดเสมอไป

5
1 1 3 1 2
/**/