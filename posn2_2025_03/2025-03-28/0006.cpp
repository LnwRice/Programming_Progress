#include <iostream>
#include <vector>
#include <algorithm>
#include <map>
using namespace std;

vector<int> arr, tmp(1002);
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
    sort(arr.begin(), arr.end());
    for(i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;

    int M = 0;
    for(i = 0; i < n; i++) {
        for(j = i+1; j < n; j++) {
            if(arr[i] == arr[j]) continue;
            tmp[arr[j]-arr[i]]++;
            if(tmp[arr[j]-arr[i]] > M) M = tmp[arr[j]-arr[i]];
        }
    }

    cout << M + 1;

    return 0;
}