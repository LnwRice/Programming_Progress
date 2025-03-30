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

bool com_(pair<int, int> a, pair<int, int> b) {
    if(a.first > b.first) return true;
    if(a.first < b.first) return false;
    if(a.second > b.second) return true;
    return false;
}

vector<struct LINE> arr;
set<pair<int, int>, decltype(&com_)> q(com_);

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
    int old_h = 0, old_y = -1;
    for(i = 0; i < n; i++) {
        cout << arr[i].x << " " << arr[i].h << " " << arr[i].y << " " << "\n";
        while(!q.empty()) {
            int M_h = (*(q.begin())).first, M_y = (*(q.begin())).second;
            if(M_y >= arr[i].x) {
                break;
            }
            old_h = M_h;
            old_y = M_y;
            q.erase(q.begin());
            if(old_y < M_y) {
                cout << M_y << " " << M_h << " ";
                cout << "-\n";
            }
        }
        if(q.empty()) {
            cout << arr[i].x << " " << arr[i].h << " ";
            cout << "-\n";
        } else {
            int M_h = (*(q.begin())).first, M_y = (*(q.begin())).second;
            if(M_h < arr[i].h) {
                cout << arr[i].x << " " << arr[i].h << " ";
                cout << "-\n";
            }
        }
        q.insert({arr[i].h, arr[i].y});
        for(auto j : q) {
            cout << j.first << " " << j.second << "\n";
        }
    }

    return 0;
}