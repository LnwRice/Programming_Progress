#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

#define x first
#define y second

bool comp(const pair<int, int>& a, const pair<int, int>& b) {
    if(a.x > b.x) return true;
    if(a.x < b.x) return false;
    if(a.y < b.y) return true;
    return false;
}

vector<pair<int, int>> arr;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int i, j, k, n, My = 0;

    cin >> n;

    arr.resize(n);
    for(i = 0; i < n; i++) {
        cin >> arr[i].first >> arr[i].second;
    }

    sort(arr.begin(), arr.end(), comp);

    //cout << arr[0].y << " " << arr[1].y << " " << arr[2].y << "\n";

    for(i = 0; i < n; i++) {
        if(My <= arr[i].y) {
            My = arr[i].y;
            cout << arr[i].x << " " << arr[i].y << "\n";
        }
    }

    return 0;
}

/*/*
3  
9 8
9 7
9 6

3
8 9
7 9
6 9
/**/