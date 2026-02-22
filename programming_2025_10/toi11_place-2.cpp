#include <iostream>
#include <algorithm>
#include <vector>
#include <queue>
using namespace std;

struct RICE {
    int a;
    int b;
    long long val;
};

bool comp_vec(const RICE& a, const RICE& b) {
    return a.val > b.val;
}

int root[200124], n, m;

vector<struct RICE> max_road;

int find_root(int a) {
    if(root[a] == a) {
        return a;
    }
    root[a] = find_root(root[a]);
    return root[a];
}

int is_same_root(int a, int b) {
    return find_root(a) == find_root(b);
}

void connect(int a, int b) {
    root[find_root(a)] = find_root(b); 
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    std::cout.tie(0);

    int i, j, k, a, b, count = 0;
    long long l, sum = 0;

    cin >> n >> m;

    for(i = 0; i < m; i++) {
        cin >> a >> b >> l;
        max_road.push_back({a, b, l});
    }
    for(i = 0; i <= n; i++) root[i] = i;

    sort(max_road.begin(), max_road.end(), comp_vec);

    i = 0;
    while(1) {
        if(count == n - 1) {
            break;
        }

        a = max_road[i].a;
        b = max_road[i].b;
        l = max_road[i].val;
        i++;

        if(is_same_root(a, b)) {
            continue;
        }

        sum += l;
        count++;
        connect(a, b);
    }

    std::cout << sum - (n - 1);

    return 0;
}