#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

#define INT int

vector<vector<INT>> tmp;
vector<int> add;

INT t;

void show_tmp(int j) {
    for(int i = 0; i <= t; i++) {
        cout << tmp[j][i] << " ";
    }
    cout << endl;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    int i, j, k, l, n, c;
    cin >> n >> t;
    tmp.resize(n+1);
    add.resize(n+1);
    for(auto& num : tmp) num.resize(t+1);

    for(i = 0; i <= t; i++) {
        tmp[0][i] = 0;
    }
    tmp[0][0] = 1;

    char str;
    INT x;
    for(i = 0, j = 1; i < n / 2; i++, j++) {
        cin >> str >> x;
        if(str == '+') {
            add[j] = x;
            tmp[j] = tmp[j-1];
            for(k = x; k <= t; k++) {
                if(tmp[j-1][k-x] > 0) {
                    tmp[j][k] += tmp[j-1][k-x];
                    tmp[j][k] %= 998244353;
                }
            }
        }
        else {
            j--;
            c = 1;
            for(k = j; k > 0; k--) {
                if(add[k] == x) {
                    add[k] = 0;
                    c = 0;
                    break;
                }
            }

            if(c) {
                cout << tmp[j][t] << endl;
                continue;
            }

            //cout << j << " " << k << endl;

            for( ; k < j; k++) {
                add[k] = add[k+1];
                add[k+1] = 0;
                tmp[k] = tmp[k-1];
                for(l = add[k]; l <= t; l++) {
                    if(tmp[k-1][l-add[k]] > 0) {
                        tmp[k][l] += tmp[k-1][l-add[k]];
                        tmp[k][l] %= 998244353;
                    }
                }
            }
            j--;
        }

        cout << tmp[j][t] << endl;
        //show_tmp(j);

    }

    return 0;
}