#include <iostream>
using namespace std;

int n;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    cin >> n;

    if(n <= 30) {
        cout << "NOT GUILTY\n";
    }
    else if(n <= 60) {
        cout << "UNDER INVESTIGATION\n";
    }
    else if(n <= 80) {
        cout << "GUILTY\n";
    }
    else {
        cout << "GUILTY (SEVERE)\n";
    }

    return 0;
}