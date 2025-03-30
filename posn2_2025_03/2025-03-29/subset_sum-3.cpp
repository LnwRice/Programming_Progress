#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

vector<int> tmp;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    int i, j, k, n, t;
    cin >> n >> t;
    tmp.resize(t+1);
    for(i = 0; i <= t; i++) tmp[i] = 0;

    tmp[0] = 1;
    char str;
    int x;
    for(i = 0; i < n; i++) {
        cin >> str >> x;
        if(str == '+') {
            for(j = t; j >= x; j--) {
                if(tmp[j-x] > 0) {
                    tmp[j] += tmp[j-x];
                    tmp[j] %= 998244353;
                }
            }
        }
        else {
            for(j = x; j <= t; j++) {
                if(tmp[j-x] > 0) {
                    tmp[j] -= tmp[j-x];
                    tmp[j] += 998244353;
                    tmp[j] %= 998244353;
                }
            }
        }
        cout << tmp[t] << endl;
        /*/*
        for(k = 0; k <= t; k++) {
            cout << tmp[k] << " ";
        }
        cout << endl;
        /**/
    }

    return 0;
}