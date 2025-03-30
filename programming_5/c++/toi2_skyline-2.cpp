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
    int old_h, old_y;
    for(i = 0; i < n; i++) {
        int M_high = (*(q.begin())).first, M_y = (*(q.begin())).second;
        if(!q.empty() && M_y <= arr[i].x) {
            cout << M_y << " ";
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
            continue;
        }
    }

    cout << (*(q.begin())).second; 
    int M = (*(q.begin())).second;

    while(!q.empty()) {
        if((*(q.begin())).second <= M) {
            q.erase(q.begin());
        }
        else {
            cout << " " << (*(q.begin())).first << " " << (*(q.begin())).second;
            M = (*(q.begin())).second;
            q.erase(q.begin());
        }
    }

    
    
    cout << " 0";

    return 0;
}