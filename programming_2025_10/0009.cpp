#include <iostream>
#include <string>
using namespace std;

int arr[3];

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int i, j, k, n = 3, tmp;
    string str;

    for(i = 0; i < n; i++) {
        cin >> arr[i];
    }
    cin >> str;

    for(i = 0; i < n; i++) {
        for(j = i + 1; j < n; j++) {
            if(arr[i] > arr[j]) {
                tmp = arr[i];
                arr[i] = arr[j];
                arr[j] = tmp;
            }
        }
    }

    for(i = 0; i < n; i++) {
        cout << arr[str[i] - 'A'] << " ";
    }

    return 0;
}