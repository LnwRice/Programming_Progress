#include <iostream>
using namespace std;

int a, b;
char c;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    cin >> a >> b >> c;
    while(c == ' ') {
        cin >> c;
    }

    if(c == '+') cout << a + b;
    else if(c == '-') cout << a - b;
    else if(c == '*') cout << a * b;
    else if(c == '/') cout << a / b;

    return 0;
}