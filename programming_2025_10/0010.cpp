#include <iostream>
#include <string>
using namespace std;

int arr[3];

void swap_(int* a, int* b) {
    int c;
    c = *a;
    *a = *b;
    *b = c;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    arr[0] = 1;

    string str;
    cin >> str;

    int len = str.length(), i, j, k;

    for(i = 0; i < len; i++) {
        if(str[i] == 'A') {
            swap_(&arr[0], &arr[1]);
        }
        else if(str[i] == 'B') {
            swap_(&arr[1], &arr[2]);
        }
        else {
            swap_(&arr[0], &arr[2]);
        }
    }

    for(i = 0; i < 3; i++) {
        if(arr[i] == 1) {
            cout << i + 1;
            break;
        }
    }

    return 0;
}