#include <iostream>
using namespace std;

int arr[1024][1024], tmp[1024024], inversion, zero;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int i, j, k, m;

    cin >> m;
    k = 0;
    for(i = 0; i < m; i++) {
        for(j = 0; j < m; j++) {
            cin >> arr[i][j];
            if(arr[i][j] != 0) {
                tmp[k] = arr[i][j];
                k++;
            }
            else {
                zero = i;
            }
        }
    }
    for(i = 0; i < k; i++) {
        for(j = i + 1; j < k; j++) {
            if(tmp[i] > tmp[j]) inversion++;
        }
    }

    if( (m % 2 == 1 && inversion % 2 == 0) ||
        (m % 2 == 0 && inversion % 2 == 1 && zero % 2 == 0) ||
        (m % 2 == 0 && inversion % 2 == 0 && zero % 2 == 1) ) 
    {
        cout << "YES";
    }
    else cout << "NO";

    return 0;
}