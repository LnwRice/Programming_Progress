#include <iostream>
#include <vector>
#include <algorithm>
#include <queue>
using namespace std;

#define x first
#define y second

vector<pair<pair<int, int>, int>> arr;

priority_queue<int, vector<int>, greater<int>> pq;

int tmp[500024], n;

void show() {
    int i;
    for(i = 0; i <= n; i++) {
        cout << tmp[i] << " ";
    }
    cout << "\n";
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int i, j, k, m, a, b, c;

    cin >> n >> k >> m;

    arr.resize(n);

    for(i = 0; i < n; i++) {
        cin >> a >> b;
        arr[i].x.x = a;
        arr[i].x.y = b;
        arr[i].y = i + 1;
    }

    sort(arr.begin(), arr.end());

    for(i = 0; i < n; i++) {
        while(!pq.empty() && pq.top() < arr[i].x.x) {
            pq.pop();
        }

        //cout << arr[i].x.x << " " << arr[i].x.y << " " << arr[i].y << "\n";

        if(pq.size() < k) {
            pq.push(arr[i].x.y);
            tmp[arr[i].y] = 1;
        }
    }

    //show();

    //cout << m << "\n";
    for(i = 0; i < m; i++) {
        cin >> c;
        if(tmp[c] == 0) cout << "N ";
        else cout << "Y ";
    }

    return 0;
}