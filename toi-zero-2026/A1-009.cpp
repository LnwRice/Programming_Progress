#include <iostream>
using namespace std;

int main() {

    int i, j, k, a, b, sum = 0;

    cin >> a >> b;

    sum = a + b;

    cout << sum << "\n";

    if(sum < 50) {
        cout << "fail";
        return 0;
    }

    cout << "pass";

    return 0;
}