#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

vector<int> arr, tmp, sorted;
int n;

void show_() {
    for(int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    cout << "\n";
}

int main() {

    int i, j, k;

    cin >> n;
    arr.resize(n);

    for(i = 0; i < n; i++) {
        cin >> arr[i];
    }
    sorted = arr;
    sort(sorted.begin(), sorted.end());

    show_();
    int ans = 0;
    for(i = n - 1; i > 0; i--) {
        if(arr[i] == sorted[i]) continue;
        if(arr[0] != sorted[i]) {
            ans++;
            tmp = arr;
            for(k = 1; k < i; k++) {
                if(arr[k] == sorted[i]) break;
            }
            for(j = 0; k >= 0; j++, k--) {
                arr[j] = tmp[k];
            }
            show_();
        }
        ans++;
        tmp = arr;
        for(j = 0, k = i; j <= i; j++, k--) {
            arr[j] = tmp[k];
        }
        show_();
    }

    return 0;
}