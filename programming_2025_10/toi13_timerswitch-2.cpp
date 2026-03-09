#include <iostream>
#include <string>
#include <algorithm>
#include <bitset>
using namespace std;

int n;
//string str, inp;
bitset<5000012> str, inp;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int i, j, k;

    cin >> n;
    cin >> inp;

    str = inp;
    int prev = 0;
    for(i = 1; i <= n; i++) {
        if(n % i != 0) continue;

        str = str << i - prev;
        str[0] = str[n]; // ต้องแก้ตรงนี้ เพราะไม่ได้เลื่อนแค่ตัวเดียว
        str[n] = 0; 
        if(str == inp) {
            cout << i;
            return 0;
        }
        prev = i;
    }

    return 0;
}