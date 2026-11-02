#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int n;
vector<int> arr, sorted;

void swap_(int* a, int* b) {
    int x = *a;
    *a = *b;
    *b = x;
}

void show_() {
    for(int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    cout << "\n";
}

int main() {

    int i, j, k, x;

    cin >> n;
    for(i = 0; i < n; i++) {
        cin >> x;
        arr.push_back(x);
    }
    show_();
    sorted = arr;
    sort(sorted.begin(), sorted.end());

    for(auto c : sorted) {
        cout << c << " ";
    }
    return 0;

    int ans = 0, len = arr.size();
    for(i = len - 1; i >= 0; i--) {
        if(arr[i] == sorted[i]) {
            continue;
        }
        if(arr[0] == sorted[i]) {
            for(j = 0, k = i; j < i / 2; j++, k--) {
                cout << j << " " << k << "\n";
                swap_(&arr[j], &arr[k]);
            }
            show_();
            ans++;
            continue;
        }
        for(k = 0; k < i; k++) {
            if(arr[k] == sorted[k]) break;
        }
        for(j = 0; j < i / 2; j++, k--) {
            cout << j << " " << k << "\n";
            swap_(&arr[j], &arr[k]);
        }
        show_();
        
        for(j = 0, k = i; j < i / 2; j++, k--) {
            cout << j << " " << k << "\n";
            swap_(&arr[j], &arr[k]);
        }
        show_();

        ans += 2;
    }

    return 0;
}