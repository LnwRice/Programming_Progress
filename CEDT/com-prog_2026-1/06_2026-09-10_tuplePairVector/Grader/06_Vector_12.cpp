#include <iostream>
#include <vector>
using namespace std;

vector<int> arr;

int main() {

    int i, j, k, n;

    cin >> n;
    arr.push_back(n);

    i = 0;
    while(n != 1) {
        if(n % 2 == 0) {
            n = n / 2;
        }
        else {
            n = 3*n + 1;
        }
        arr.push_back(n);
    }

    int len = arr.size();
    if(len > 15) {
        for(i = len - 15; i < len; i++) {
            cout << arr[i];
            if(i < len - 1) cout << "->";
        }
    }
    else {
        for(i = 0; i < len; i++) {
            cout << arr[i];
            if(i < len - 1) cout << "->";
        }
    }

    return 0;
}
//09:40:00 - 09:48:09