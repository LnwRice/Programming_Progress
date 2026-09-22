#include <iostream>
using namespace std;

int readINT() {
    char c = getchar();
    int x = 0;
    while(c < '0' || c > '9') c = getchar();

    while(c >= '0' && c <= '9') {
        x = (x << 3) + (x << 1) + (c - '0');
        c = getchar();
    }
    //x = (x << 3) + (x << 1);
    return x;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int x = readINT();

    cout << x << "\n";

    x = readINT();

    cout << x;

    return 0;
}