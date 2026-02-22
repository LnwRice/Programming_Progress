#include <iostream>
#include <algorithm>
#include <vector>
using namespace std;

int n;
vector<pair<int, int>> arr, arr2;

void run() {
    int i, j, k;

    cin >> n;
    n--;
    arr.resize(n, {0, 0}); arr2.resize(n, {0, 0});

    for(i = 0; i < n; i++) {
        cin >> arr[i].first >> arr[i].second;
        if(arr[i].first > arr[i].second) {
            swap(arr[i].first, arr[i].second);
        }
    }
    for(i = 0; i < n; i++) {
        cin >> arr2[i].first >> arr2[i].second;
        if(arr2[i].first > arr2[i].second) {
            swap(arr2[i].first, arr2[i].second);
        }
    }
    sort(arr.begin(), arr.end());
    sort(arr2.begin(), arr2.end());

    for(i = 0; i < n; i++) {
        if(arr[i].first != arr2[i].first || arr[i].second != arr2[i].second) {
            cout << "N";
            return;
        }
    }
    cout << "Y";
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    
    int i, j, k;

    for(i = 0; i < 5; i++) {
        run();
    }

    return 0;
}