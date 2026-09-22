#include <iostream>
using namespace std;

int main() {

    int n;

    cin >> n;

    if(n > 0) {
        cout << "positive";
    }
    else if(n == 0) {
        cout << "zero";
    }
    else {
        cout << "negative";
    }

    cout << "\n";

    if(n % 2 == 0) {
        cout << "even";
    }
    else {
        cout << "odd";
    }

    return 0;
}

// 17:29:00 - 17:31:00