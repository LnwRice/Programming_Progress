#include <iostream>
using namespace std;

int arr[120];

int getc() {
    int i, j, x;
    char c;

    cin >> c;
    while((c < '0' || c > '9') && (c < 'A' || c > 'Z')) {
        cin >> c;
    }

    if(c >= 'A' && c <= 'Z') return int(c);

    x = 0;
    while(c >= '0' && c <= '9') {
        x *= 10;
        x += c - '0';
        cin >> c;
        cout << x << " ";
    }

    return x;
}

int main() {
    //ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int i, j, k;
    
    int n = getc();
    cout << n;

    return 0;
}