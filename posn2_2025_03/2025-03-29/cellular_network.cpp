#include <iostream>
#include <vector>
#include <algorithm>
#include <map>
#include <string>
using namespace std;

#define INT long long
#define MAX_INT 200000000000000024

vector<INT> arr, arr2;

int main() {
    ios::sync_with_stdio(false);
    //cin.tie(nullptr);
    //cout.tie(nullptr);

    int i, j, k;
    INT total = 0, n, m;
    cin >> n >> m;
    arr.resize(n);
    arr2.resize(m + 2);
    for(i = 0; i < n; i++) {
        cin >> arr[i];
    }
    arr2[0] = -MAX_INT;
    arr2[m+1] = MAX_INT;
    for(i = 1; i <= m; i++) {
        cin >> arr2[i];
    }

    INT M = 0, c;
    for(i = 0, j = 1; i < n; i++) {
        while(arr2[j] < arr[i]) j++;
        c = min(arr[i] - arr2[j-1], arr2[j] - arr[i]);
        if(M < c) {
            M = c;
        }
    }

    cout << M;

    return 0;
}