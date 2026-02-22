#include <iostream>
#include <algorithm>
#include <vector>
#include <queue>
using namespace std;

struct ROAD {
    int t;
    int val;

    /*/*
    bool operator>(const ROAD& other) const {
        return val > other.val
    }
    //auto operator<=>(const ROAD&) const = default;
    /**/
};
struct RICE {
    int a;
    int b;
    int val;
};

struct comp {
    template <typename T>
    bool operator() (const T& a, const T& b) {
        return a.val < b.val;
    }
};


int root[200124], n, m;

vector<priority_queue<struct ROAD, vector<struct ROAD>, comp>> road;
priority_queue<struct RICE, vector<struct RICE>, comp> max_road;

int find_root(int a) {
    if(root[a] = a) {
        return a;
    }
    root[a] = find_root(root[a]);
    return root[a];
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int i, j, k, a, b, l, count = 0, sum = 0;

    cin >> n >> m;
    road.resize(n+1);

    for(i = 0; i < m; i++) {
        cin >> a >> b >> l;
        road[a].push({b, l});
        road[b].push({a, l});
        max_road.push({a, b, l});
    }
    for(i = 0; i < n; i++) root[i] = i;

    while(1) {
        if(count == n - 1) {
            break;
        }

        a = max_road.top().a;
        b = max_road.top().b;
        l = max_road.top().val;

        if(root[a] == root[b] || find_root(a) == b || find_root(b) == a) {
            max_road.pop();
            continue;
        }

        sum += l;
        count++;
        if(root[a] != a) {
            root[b] = find_root(root[a]);
        }
        else if(root[b] != b) {
            root[a] = find_root(root[b]);
        }
        else if(root[a] == a && root[b] == b) {
            root[a] = b;
            root[b] = a;
        }
        max_road.pop();
    }

    cout << sum - (n - 1);

    return 0;
}