#include <iostream>
using namespace std;

int arr[12], tmp[124];

int main() {

    int i, j, k, n;

    cin >> n >> k;
    for(i = 0; i < k; i++) {
        cin >> arr[i];
    }

    int M = 0;
    tmp[0] = 1;
    for(i = 0; i < n; i++) {
        for(j = 0; j < k; j++) {
            tmp[i + arr[j]] += tmp[i];
            if(M < i + arr[j]) M = i + arr[j];
        }
    }

    int c = 0;
    for(i = n; i <= M; i++) {
        c += tmp[i];
    }

    cout << c;

    return 0;
}