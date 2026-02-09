#include <iostream>
using namespace std;

int hp[2];

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int i, j, k, n, c = 0, atk, prev_atk = -1, inp;

    cin >> n;
    hp[0] = n; hp[1] = n;

    for(i = 0; i < 2 * n; i++) {
        cin >> inp;
        atk = inp % 2;
        if(atk == prev_atk) {
            c++;
        }
        else {
            c = 1;
        }

        if(c >= 3) {
            hp[(atk + 1) % 2] -= 3;
        }
        else {
            hp[(atk + 1) % 2] -= 1;
        }

        for(j = 0; j <= 1; j++) {
            if(hp[j] <= 0) {
                cout << (j + 1) % 2 << "\n";
                cout << inp << "\n";
                return 0;
            }
        }

        prev_atk = atk;
    }


    return 0;
}

/*/*

6
7 5 2 4 8 1 3 9 11 12 13 14
1 1 0 0 0 1 1 1 1

/**/