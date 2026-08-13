#include <iostream>
using namespace std;

int readInt() {
    int x;
    char c;
    c = getchar();

    while(c < '0' && c > '9') {
        c = getchar();
    }

    while(c >= '0' && c <= '9') {
        x = (x << 3) + (x << 1) + (c - '0');
        //x = (x * 10) + c - '0';
        c = getchar();
    }

    return x;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int n = readInt();

    cout << n;

    return 0;
}