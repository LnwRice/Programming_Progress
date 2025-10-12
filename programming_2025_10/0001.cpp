#include <iostream>
using namespace std;

int arr[10];

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int i, j, k, sum = 0;

    for(i = 0; i < 3; i++) {
        cin >> arr[i];
        sum += arr[i];
    }

    if(sum > 79) {
        cout << 'A';
    }
    else if(sum > 74) {
        cout << "B+";
    }
    else if(sum > 69) {
        cout << 'B';
    }
    else if(sum > 64) {
        cout << "C+";
    }
    else if(sum > 59) {
        cout << 'C';
    }
    else if(sum > 54) {
        cout << "D+";
    }
    else if(sum > 49) {
        cout << 'D';
    }
    else {
        cout << 'F';
    }

    return 0;
}