#include <iostream>
#include <algorithm>
using namespace std;

int arr[124], tmp[124], rev[124], len = 0, len2 = 0;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int i, j, k, n, M = -1;

    cin >> n;
    for(i = 0; i < n; i++) {
        cin >> arr[i];
        if(M < arr[i]) {
            M = arr[i];
            tmp[len] = i;
            len++;
        }
    }

    int r = -1;
    for(i = n-1; i >= 0; i--) {
        if(arr[i] == M) break;
        if(r < arr[i]) {
            r = arr[i];
            rev[len2] = i;
            len2++;
        }
    }

    int sum = 0;
    for(i = 1; i < len - 1; i++) {
        int cur = tmp[i], next = tmp[i+1];
        int m = min(arr[cur], arr[next]);
        for(j = cur + 1; j < next - 1; j++) {
            sum += arr[j] - m;
        }
    }

    return 0;
}