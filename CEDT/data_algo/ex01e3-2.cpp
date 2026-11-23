#include <iostream>
#include <vector>
using namespace std;

int n;
vector<int> arr;

int rice_search2(int val) {
    int start = 0, mid, end = n;
    int ans = -1;

    while(1) {
        if(start >= end) break;
        mid = (start + end) / 2;
        // cout << mid << "* ";

        if(arr[mid] == val) return val;

        if(arr[mid] < val) {
            if(ans < arr[mid]) ans = arr[mid];
            start = mid + 1;
        }
        else {
            end = mid;
        }
    }

    return ans;
}

int main() {
    // ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int i, j, k, m;

    cin >> n >> m;

    arr.resize(n);
    for(i = 0; i < n; i++) {
        cin >> arr[i];
    }

    int x;
    for(i = 0; i < m; i++) {
        cin >> x;
        if(x < arr[0]) {
            cout << "-1\n";
            continue;
        }
        if(x > arr[n-1]) {
            cout << arr[n-1] << "\n";
            continue;
        }

        cout << rice_search2(x) << "\n";
    }

    return 0;
}