#include <iostream>
using namespace std;

int roman[5], r[5] = {1, 5, 10, 50, 100};

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int i, j, k, n;

    cin >> n;

    for(i = 1; i <= n; i++) {
        int tmp = i;
        if(tmp % 10 == 4) {
            roman[0]++;
            roman[1]++;
            tmp -= 4;
        }
        if(tmp % 10 == 9) {
            roman[0]++;
            roman[2]++;
            tmp -= 9;
        }

        if((tmp / 10) % 10 == 4) {
            roman[2]++;
            roman[3]++;
            tmp -= 40;
        }
        if((tmp / 10) % 10 == 9) {
            roman[2]++;
            roman[4]++;
            tmp -= 90;
        }

        for(j = 4; j >= 0; j--) {
            if(tmp == 0) break;
            roman[j] += tmp / r[j];
            tmp %= r[j];
        }
    }

    for(i = 0; i < 5; i++) {
        cout << roman[i] << " ";
    }

    return 0;
}