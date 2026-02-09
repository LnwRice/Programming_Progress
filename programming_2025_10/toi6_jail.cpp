#include <iostream>
using namespace std;

int arr[1000024], n, m;

int skip(int i) {
    while(arr[i] == 1 || i >= n) {
        if(i >= n) {
            i %= n;
            continue;
        }
        i++;
        i %= n;
    }
    return i;
}

void show() {
    int i;
    cout << "\n";
    for(i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    cout << "\n";
}

int main() {
    cin.tie(0);
    cout.tie(0);

    int i, j, k;

    cin >> n >> m;

    for(i = -1, j = 0; j < n; j++) {
        for(k = 0; k < m; k++) {
            i += 1;
            i = skip(i);
        }

        cout << i + 1 << " ";
        arr[i] = 1;

        //show();
    }


    return 0;
}