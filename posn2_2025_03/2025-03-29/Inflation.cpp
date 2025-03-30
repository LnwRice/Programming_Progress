#include <iostream>
#include <vector>
#include <algorithm>
#include <map>
#include <string>
using namespace std;

#define INT long long

vector<INT> arr;
map<INT, INT> tmp;
string str;

int main() {
    ios::sync_with_stdio(false);
    //cin.tie(nullptr);
    //cout.tie(nullptr);

    int i, j, k;
    INT total = 0, n, m;
    cin >> n;
    arr.resize(n);
    for(i = 0; i < n; i++) {
        cin >> arr[i];
        tmp[arr[i]] += 1;
        total += arr[i];
    }

    INT c = 0, x, y;
    cin >> m;
    for(i = 0; i < m; i++) {
        cin >> str;
        cin >> x;
        if(str == "INFLATION") {
            c += x;
            total += x * n;
        }
        else if(str == "SET") {
            cin >> y;
            if(x != y && x-c > 0) {
                total -= (x-y) * tmp[x - c];
                //cout << tmp[x-c] << endl;
                tmp[y-c] += tmp[x - c];
                //cout << x-c << " " << y << " " << tmp[x - c] << " " << tmp[y-c] << endl;
                tmp[x - c] = 0;
            }
        }
        else {
            while(1);
        }
        //cout << tmp[y] << " * " << y << endl;
        /*/*
        for(auto num : tmp) {
            cout << num.first << ", " << num.second << endl;
        }
        /**/
        cout << total << endl;
    }

    return 0;
}