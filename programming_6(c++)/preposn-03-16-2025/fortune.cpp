#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

#define MAX_INT 2000000024
#define a first
#define b second

vector<pair<int, int>> arr;
vector<int> tmp;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    int i, j, k, n, m, x, y, len = 0;
    cin >> n >> m;

    for(i = 0; i < n; i++) {
        cin >> x >> y;
        arr.push_back({x, y});
    }
    sort(arr.begin(), arr.end());

    for(auto p : arr) {
        
    }

    return 0;
}

/*/*
cout << endl;
for(auto p : arr) {
    cout << p.a << " " << p.b << endl;
}

int min = MAX_INT, max = 0, max_ind, min_ind;

for(i = 0; i < n; i++) {
    if(max < arr[i].b) {
        max = arr[i].b;
        max_ind = i;
    }
}
//cout << min << " " << max;
for(i = 0; i < max_ind; i++) {
    if(max < arr[i].b) {
        max = arr[i].b;
        max_ind = i;
    }
}
/**/