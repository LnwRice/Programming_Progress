#include <iostream>
#include <vector>
#include <algorithm>
#include <string>
#include <stack>
#include <sstream>
using namespace std;

#define INT long long

string str;
vector<INT> arr, s, tmp;

void get_int() {
    INT tmp;
    stringstream ss(str);
    while(ss >> tmp) {
        arr.push_back(tmp);
    }
    return;
    /*/*
    int i, len = str.length(), tmp = 0;
    for(i = 0; i < len; i++) {
        while(i < len && (str[i] < '0' || str[i] > '9')) {
            i++;
        }
        if(i >= len) return;
        tmp = 0;
        while(i < len && (str[i] >= '0' && str[i] <= '9')) {
            i++;
            tmp *= 10;
            tmp += str[i] - '0';
        }
        arr.push_back(tmp);
    }
    /**/
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    int i, j, k, n;
    getline(cin, str);

    get_int();

    /*/*
    for(auto num : arr) {
        cout << num << " ";
    }
    cout << endl;
    return 0;
    /**/

    n = arr.size();
    tmp.resize(n);
    for(i = n-1; i >= 0; i--) {
        auto it = lower_bound(s.rbegin(), s.rend(), arr[i]);
        tmp[i] = it - s.rbegin() + 1;
        if(it == s.rend()) tmp[i] = s.size();
        //cout << i << " : " << tmp[i] << " " << arr[i] << " " << s.size() << endl;

        while(!s.empty() && s.back() < arr[i]) {
            s.pop_back();
        }
        s.push_back(arr[i]);
    }

    for(i = 0; i < n; i++) cout << tmp[i] << " ";

    return 0;
}