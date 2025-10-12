#include <iostream>
using namespace std;

long long arr[10000], M = -20000000001, m = 20000000001;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int i, j, k, n;

    cin >> n;

    for(i = 0; i < n; i++) {
        cin >> arr[i];
        if(M < arr[i]) M = arr[i];
        if(m > arr[i]) m = arr[i];
    }
    
    cout << m << "\n" << M;

    return 0;
}