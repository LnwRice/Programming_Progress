#include <iostream>
#include <vector>
using namespace std;

vector<int> arr;
int n;

int rice_search(int val) {
    int start = 0, mid, end = n + 2;
    while(1) {
        if(start > end) return -1;
        mid = (start + end) / 2;
        if(mid == 0) return -1;

        if(arr[mid] == val) return val;

        if(arr[mid] > val && arr[mid - 1] <= val) return arr[mid - 1];

        if(arr[mid] < val) {
            start = mid + 1;
        }
        if(arr[mid] > val) {
            end = mid;
        }
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int i, j, k, m;

    cin >> n >> m;

    arr.resize(n + 2);
    arr[0] = -1;
    for(i = 1; i <= n; i++) {
        cin >> arr[i];
    }
    arr[n+1] = 2000124124;

    // cout << rice_search(m);

    int x;
    for(i = 0; i < m; i++) {
        cin >> x;
        cout << rice_search(x) << "\n";
    }

    return 0;
}