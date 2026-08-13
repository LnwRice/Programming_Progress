#include <iostream>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int sum = 0, inp;

    cin >> inp;
    while(inp != -1) {
        sum += inp;
        cin >> inp;
    }

    cout << sum;

    return 0;
}