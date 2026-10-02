#include <iostream>
#include <map>
using namespace std;

map<int, int> arr;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int i = 0, j, k, n;

    while(cin >> n) {
        //if(n == -1) break;
        i++;
        arr[n]++;
        if(arr[n] > 1) {
            cout << i;
            return 0;
        }
    }

    cout << "-1";

    return 0;
}
//18:05:00 - 18:09:09