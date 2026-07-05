#include <iostream>
#include <string>
using namespace std;

string in_a, in_b;
int a, b, tmp[10];

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int i, j, k;
    cin >> in_a;
    cin.ignore();
    cin >> in_b;
    for(i = 0; i < 10; i++) {
        cin >> tmp[i];
    }

    int len_a = in_a.length(), len_b = in_b.length();
    for(i = 0; i < len_a; i++) {
        a *= 10;
        a += tmp[in_a[i] - '0'];
    }
    for(i = 0; i < len_b; i++) {
        b *= 10;
        b += tmp[in_b[i] - '0'];
    }

    cout << a + b;

    return 0;
}