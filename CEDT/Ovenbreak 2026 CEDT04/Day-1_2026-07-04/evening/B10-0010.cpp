#include <iostream>
using namespace std;

int n;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    cin >> n;

    if(n >= 50) {
        cout << "DANGER";
        return 0;
    }

    return 0;
}