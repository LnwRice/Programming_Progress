#include <iostream>
#include <vector>
#include <algorithm>
#include <map>
#include <string>
using namespace std;

#define INT long long
#define MAX_INT 200000000000000024

vector<INT> tmp(5002, 0), arr, r;
string str;
INT n, t, x;

void show_arr() {
    for(auto num : arr) {
        cout << num << " ";
    }
    cout << endl;
}
void show_r() {
    for(auto num : r) {
        cout << num << " ";
    }
    cout << endl;
}
void show_tmp() {
    for(int i = 0; i <= t; i++) {
        cout << tmp[i] << " ";
    }
    cout << endl;
}

int main() {
    ios::sync_with_stdio(false);
    //cin.tie(nullptr);
    //cout.tie(nullptr);

    int i, j, k, c;
    cin >> n >> t;

    tmp[0] = 1;
    for(i = 0; i < n; i++) {
        cin >> str >> x;
        //cout << str << "*" << x << endl;
        if(str == "+") {
            arr.push_back(x);
            for(j = t; j >= x; j--) {
                if(tmp[j-x] > 0) {
                    tmp[j] += tmp[j-x];
                }
            }
            cout << tmp[t] % 998244353 << endl;
        }
        else {
            for(j = 0; j <= t; j++) {
                tmp[j] = 0;
            }
            tmp[0] = 1;
            c = 1;
            for(auto& num : arr) {
                if(c && num == x) {
                    c = 0;
                    continue;
                }
                r.push_back(num);
                for(j = t; j >= num; j--) {
                    if(tmp[j-num] > 0) {
                        tmp[j] += tmp[j-num];
                    }
                }
                //show_tmp();
                //show_r();
                //cout << tmp[t] << "\n" << endl;
            }
            arr = r;
            r.clear();
            cout << tmp[t] % 998244353 << endl;
        }
        //show_(arr);
        //show_tmp();
    }


    return 0;
}