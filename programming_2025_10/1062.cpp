#include <iostream>
#include <algorithm>
#include <string>
using namespace std;

string lock[2], key;

char find_mid(char a, char b, char c) {
    char arr[3]; 
    arr[0] = a; arr[1] = b; arr[2] = c;
    sort(arr, arr + 3);
    return arr[1];
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int i, j, k, l;

    cin >> l >> k;

    cin >> lock[0] >> lock[1] >> key;

    for(i = 0; i < k; i++) {
        for(j = 0; j < l; j++) {
            key[i] = find_mid(lock[0][j], key[i], lock[1][j]);
        }
    }

    for(i = 0; i < k; i++) {
        cout << key[i];
    }
 
    //cout << key << "\n";

    return 0;
}