#include <iostream>
#include <vector>
#include <string>
using namespace std;

string str;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    vector<int> arr(3);

    arr[0] = 1;

    cin >> str;

    int i, len = str.length();
    for(i = 0; i < len; i++) {
        if(str[i] == 'A') {
            swap(arr[0], arr[1]);
        }
        else if(str[i] == 'B') {
            swap(arr[1], arr[2]);
        }
        else swap(arr[0], arr[2]);
    }

    for(i = 0; i < 3; i++) {
        if(arr[i]) cout << i+1;
    }

    return 0;
}