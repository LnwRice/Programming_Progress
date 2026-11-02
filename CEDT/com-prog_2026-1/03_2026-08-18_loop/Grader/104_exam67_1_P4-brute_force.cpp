#include <iostream>
using namespace std;

// brute force

int arr[1200];

int main() {

    int i, j, k, l, n, c, sum, M = -1, M_count;

    cin >> n;
    for(i = 0; i < n; i++) cin >> arr[i];

    for(i = 0; i < n; i++) {
        // ลองลบทีละตัว
        //cout << "i = " << i << ";\n";
        for(j = (i + 1) % n; j != i; j = (j + 1) % (n + 1)) {
            sum = 0;
            M_count = 0;
            //cout << i << " " << j << "; ";
            for(k = i, l = 0; l < n; k = (k + 1) % n, l++) {
                //cout << k << "* ";
                if(k == j) continue;
                if(arr[k] < M_count) break;
                sum += arr[k];

                if(M_count < arr[k]) M_count = arr[k];
                //cout << k << " ";
            }
            if(M < sum) M = sum;
        }
    }

    cout << M;

    return 0;
}