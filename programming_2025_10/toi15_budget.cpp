#include <iostream>
#include <algorithm>
#include <vector>
#include <queue>
using namespace std;

struct ROAD {
    int dist;
    int v;
};

struct PQ_comp {
    bool operator() (const ROAD& a, const ROAD& b) const {
        if(a.dist != b.dist) return a.dist > b.dist;
        return a.v > b.v;
    }
};

struct NROAD {
    int dist;
    int u;
    int v;
};

struct NROAD_vector_comp {
    bool operator() (const NROAD& a, const NROAD& b) const {
        if(a.dist != b.dist) return a.dist < b.dist;
        if(a.u != b.u) return a.u < b.u;
        return a.v < b.v;
    }
};

struct P {
    int dist;
    int price;
};

struct P_comp {
    bool operator() (const P& a, const P& b) const {
        if(a.price != b.price) return a.price < b.price;
        return a.dist > b.dist;
    }
};

struct P_lowerbound_comp {
    bool operator() (const P& a, int dist) const {
        return a.dist < dist;
    }
};

int b, e, p;
int used[3012];
//road[u] = {dist, v}
//vector<vector<ROAD>> road(3012);

//road[i] = {dist, u, v}
vector<NROAD> road;

//package[i] = {dist, price}
vector<P> package;
priority_queue<ROAD, vector<ROAD>, PQ_comp> pq;

void show_road() {
    for(auto it : road) {
        cout << it.dist << " " << it.u << " " << it.v << "\n";
    }
}

void show_package() {
    for(auto it : package) {
        cout << it.dist << " " << it.price << "\n";
    }
}

int main() {
    //ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int i, j, k, s, t, l, r, c, d;

    cin >> b >> e;

    for(i = 0; i < e; i++) {
        cin >> s >> t >> l >> r;
        if(r == 1) {
            used[s] = 1;
            used[t] = 1;
        }
        else {
            //road[s].push_back({l, t});
            //road[t].push_back({l, s});
            road.push_back({l, min(s, t), max(s, t)});
        }
    }
    sort(road.begin(), road.end(), NROAD_vector_comp ());
    show_road();

    cin >> p;
    package.resize(p);

    for(i = 0; i < p; i++) {
        cin >> c >> d;
        package[i] = {c, d};
    }
    sort(package.begin(), package.end(), P_comp ());

    for(i = 1; i < p; i++) {
        if(package[i].dist < package[i-1].dist) {
            package[i] = package[i-1];
        }
    }
    //show_package();

    int sum = 0;
    for(auto cur_road : road) {
        int dist = cur_road.dist, u = cur_road.u, v = cur_road.v;
        if(used[u] && used[v]) continue;
        used[u] = 1; used[v] = 1;

        cout << dist << " " << u << " " << v << "\n";

        auto it = lower_bound(package.begin(), package.end(), dist, P_lowerbound_comp ());
        sum += (*it).price;
    }

    cout << sum;

    return 0;
}

/*/*

6 8
0 1 19 0
1 2 50 1
1 3 5 0
2 3 18 0
0 4 32 0
3 4 22 0
2 5 70 0
4 5 20 1
8
15 50
8 60
5 60
20 100
40 145
35 150
50 200
75 350

/**/