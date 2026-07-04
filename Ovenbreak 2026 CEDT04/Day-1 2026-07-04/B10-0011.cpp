#include <iostream>
using namespace std;

int c;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    cin >> c;

    if(c == 101) {
        cout << "CONNECTED";
        return 0;
    }

    cout << "ACCESS DENIED";

    return 0;
}