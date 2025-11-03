#include <iostream>
#include <string>
using namespace std;

string str = "ivxlc";
int len = 5, val[5] = {1, 5, 10, 50, 100}, ans[5];

void find_page(int n) {
    int i, j, k, tmp[5];
    for(i = 0; i < len; i++) tmp[i] = 0;
    if(n % 10 == 4) {
        n -= 4;
        tmp[0]++;
        tmp[1]++;
    }
    else if(n % 10 == 9) {
        n -= 9;
        tmp[0]++;
        tmp[2]++;
    }
    if(n / 10 % 10 == 4) {
        n -= 40;
        tmp[2]++;
        tmp[3]++;
    }
    else if(n / 10 % 10 == 9) {
        n -= 90;
        tmp[2]++;
        tmp[4]++;
    }

    //cout << n << "\n";

    for(i = len - 1; i >= 0; i--) {
        tmp[i] += n / val[i];
        n -= n / val[i] * val[i];
    }

    for(i = 0; i < 5; i++) ans[i] += tmp[i];
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int i, n;

    cin >> n;

    for(i = 1; i <= n; i++) find_page(i);

    /*/*
    find_page(n);
    for(i = 0; i < len; i++) cout << str[i] << " ";
    cout << "\n";
    /**/

    for(i = 0; i < len; i++) cout << ans[i] << " "; 

    return 0;
}