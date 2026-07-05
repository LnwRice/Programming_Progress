#include <iostream>
using namespace std;

int n;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    cin >> n;

    int i, c = (n+299) / 300;

    for(i = 0; i < c; i++) {
        cout << "Chula me khrongkan Zero Waste\n";
    }

    return 0;
}