#include <iostream>
using namespace std;

int d, r, l;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    cin >> d >> r >> l;

    int c = 0;
    int sum = d+r, tmp = sum/2 + 2;

    //if(sum % 2 != 0) cout << "No 1";

    if(d < 4 || r < 2 || sum % 2 != 0) {
        // cout << "No 1";
        // return 0;
        c++;
    }

    if(d > 14 * r) {
        // cout << "No 2";
        // return 0;
        c++;
    }

    if(l < 1 || l > d + 4) {
        // cout << "No 3";
        // return 0;
        c++;
    }

    if(c > 0) {
        cout << "No " << c;
        return 0;
    }

    //while(1);

    cout << "Yes ";
    
    cout << tmp / 2 << " " << (tmp + 1) / 2;

    return 0;
}