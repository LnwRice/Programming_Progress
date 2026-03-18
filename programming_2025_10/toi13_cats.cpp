#include <iostream>
using namespace std;

int n;
int arr[2000124];

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int i, j, k;

    cin >> n;
    for(i = 1; i <= n; i++) {
        cin >> arr[i];
    }

    int M = 0;
    for(i = 1; i <= n; i++) {
        if(arr[i] != arr[i + 1] && arr[i] != arr[i - 1]) {
            if(M < arr[i]) M = arr[i];
        }
    }

    cout << M;

    return 0;
}

/*/*

6
3 5 2 2 5 3
// move 2, 3
ดูตัวที่อยู่ตรงกลาง แล้วเอาน้อยสุดของตัวที่อยู่ตรงกลาง

//binary search แล้วตรวจคำตอบ

/**/