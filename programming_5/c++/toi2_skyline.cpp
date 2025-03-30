#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
#include <set>
using namespace std;

struct LINE {
    int x;
    int h;
    int y;
};

vector<struct LINE> arr;
set<pair<int, int>, greater<int>> q;

bool comp_(struct LINE a, struct LINE b) {
    if(a.x < b.x) return true;
    if(a.x > b.x) return false;
    if(a.h > b.h) return true;
    if(a.h < b.h) return false;
    if(a.y > b.y) return true;
    return false;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    int i, j, k, n;

    cin >> n;
    arr.resize(n);

    for(i = 0; i < n; i++) {
        cin >> arr[i].x >> arr[i].h >> arr[i].y;
    }

    sort(arr.begin(), arr.end(), comp_);

    //cout << arr[0].x << " ";
    int old_h, old_y;
    for(i = 0; i < n; i++) {
        if(!q.empty() && (*(q.begin())).second <= arr[i].x) {
            cout << (*(q.begin())).second << " ";
            while(!q.empty() && (*(q.begin())).second <= arr[i].x) {
                q.erase(q.begin());
            }
            if(q.empty()) {
                cout << "0 ";
            }
            else {
                cout << (*(q.begin())).first << " ";
            }
        }
        old_h = (*(q.begin())).first; old_y = (*(q.begin())).second;
        q.insert({arr[i].h, arr[i].y});
        if(old_h != (*(q.begin())).first || old_y != (*(q.begin())).second) {
            cout << arr[i].x << " " << arr[i].h << " ";
        }
        
    }

    return 0;
}