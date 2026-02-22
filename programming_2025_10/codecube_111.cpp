#include <iostream>
#include <string>
using namespace std;

int arr[3];
string str[3] = {"PAPER", "SCISSORS", "ROCK"};

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int i, j, k, n = 3, M = 0, sum = 0, c = 0, Mi;

    for(i = 0; i < n; i++) {
        cin >> arr[i];
        if(M < arr[i]) {
            M = arr[i];
            Mi = i;
            c = 1;
        }
        else if(M == arr[i]) c += 1;
        sum += arr[i];
    }

    if(sum != 100) {
        cout << "BUG";
        return 0;
    }

    if(c > 1) {
        cout << "I DON'T KNOW";
        return 0;
    }

    cout << str[Mi];

    return 0;
}