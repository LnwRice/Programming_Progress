#include <iostream>
#include <string>
#include <algorithm>
using namespace std;

int n;
string str, inp;

void run() {
    str = inp;
    for(int i = 1; i <= n; i++) {
        str.resize(n + 1);
        str[n] = str[0];
        str.erase(0, 1);
        //cout << str << "\n";

        if(str == inp) {
            cout << i;
            return;
        }
    }
}

void run2() {
    for(int i = 1; i <= n; i++) {
        if(n % i != 0) continue;
        if(inp.compare(0, n - i, inp, i, n - i) == 0 && inp.compare(0, i, inp, n-i, i) == 0) {
            cout << i;
            return;
        }
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int i, j, k;

    cin >> n;
    cin >> inp;

    //run();
    run2();

    return 0;
}