#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

#define x first
#define y second

vector<pair<int, int>> arr;

bool comp(const pair<int, int>& a, const pair<int, int>& b) {
    if(a.x > b.x) return true;
    if(a.x < b.x) return false;
    if(a.y > b.y) return true;
    return false;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int i, j, k, n;
    double sum = 0;

    cin >> n;  
    
    arr.resize(n);

    for(i = 0; i < n; i++) {
        cin >> arr[i].x >> arr[i].y;
    }

    sort(arr.begin(), arr.end(), comp);

    for(i = 0; i < n; i++) {
        for(j = 0; j < i; j++) {
            if(arr[j].y < arr[i].y) {
                // if b1 < b2
                sum += double(arr[j].x + arr[i].x);
            }
        }
    }

    printf("%.0lf", sum);

    return 0;
}