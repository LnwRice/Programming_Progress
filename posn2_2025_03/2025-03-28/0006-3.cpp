#include <iostream>
#include <vector>
#include <algorithm>
#include <map>
using namespace std;

vector<int> arr, tmp(2012);
map<pair<int, int>, int> rice;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    int i, j, k, n;

    cin >> n;
    arr.resize(n);
    for(i = 0; i < n; i++) {
        cin >> arr[i];
    }

    int M = 0, c;
    for(i = 0; i < n; i++) {
        for(j = i+1; j < n; j++) {
            //if(arr[i] == arr[j]) continue;
            c = arr[j] - arr[i];
            if(c < 0) {
                c *= -1;
                c += 1001;
            }
            tmp[c]++;
            if(tmp[c] > M) M = tmp[c];
        }
    }

    cout << M + 1;

    return 0;
}