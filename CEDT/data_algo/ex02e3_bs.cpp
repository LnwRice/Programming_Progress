#include <iostream>
#include <vector>
using namespace std;

int n, m;
vector<int> arr;

// return idx
int rice_search(int val) {
    int start = 0, mid, end = n;
    int idx = -1; 

    while(1) {
        if(start >= end) break;
        mid = (start + end) / 2;

        if(arr[mid] <= val) {
            if(idx < mid) idx = mid;
            start = mid + 1;
        }
        else {
            end = mid;
        }
    }

    return idx;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int i, j, k;
    
    cin >> n >> m;
    
    arr.resize(n);
    for(i = 0; i < n; i++) {
        cin >> arr[i];
    }

    // cout << rice_search(m);

    int x;
    for(i = 0; i < m; i++) {
        cin >> x;
        cout << rice_search(x) << "\n";
    }

    return 0;
}
/*/*
10 12
10 13 14 14 14 15 16 16 18 200
/**/