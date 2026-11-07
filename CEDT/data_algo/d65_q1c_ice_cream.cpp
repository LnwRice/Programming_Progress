#include <iostream>
#include <vector>
#include <algorithm>
#include <cmath>
using namespace std;

struct RICE {
    int x;
    int s;
    int sum;
};

vector<RICE> s;

bool comp_by_x(const RICE& a, const RICE& b) {
    return a.x < b.x;
}

struct CompByDay {
    bool operator()(const RICE& a, const int& x) const {
        return a.x < x;
    }
    bool operator()(const int& x, const RICE& a) const {
        return x < a.x;
    }
};

struct CompBySum {
    bool operator()(const RICE& a, const int& sum) const {
        return a.sum < sum;
    }
    bool operator()(const int& sum, const RICE& a) const {
        return sum < a.sum;
    }
};

int find_day(int p) {
    auto it = upper_bound(s.begin(), s.end(), p, CompBySum());
    //cout << it->x << "\n";
    if(it == s.begin()) return 0;

    /*/*
    if(it != s.end() && it->x - (it-1)->x == 1) {
        return it->x;
    }
    /**/

    it--;
    int sum = it->sum, d = it->x;

    int left = p - sum;
    //cout << "*" << sum << " " << ceil(1.0 * left / it->s) << " ";
    d += ceil(1.0 * left / it->s);

    if(it + 1 != s.end() && d > (it+1)->x) d = (it+1)->x;

    return d;
}

int find_sum(int day) {
    auto it = upper_bound(s.begin(), s.end(), day, CompByDay());
    if(it == s.begin()) return it->sum;

    it--;
    int sum = it->sum, left_d = day - it->x;
    sum += it->s * left_d;

    return sum;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int i, j, k, n, m, a, x, p, start, b;

    cin >> n >> m >> start;
    s.push_back({0, start, start});
    for(i = 0; i < n; i++) {
        cin >> a >> b;
        s.push_back({a, b, -1});
    }
    sort(s.begin(), s.end(), comp_by_x);

    int sum = start;
    for(i = 1; i <= n; i++) {
        sum += (s[i].x - s[i-1].x - 1) * s[i-1].s;
        sum += s[i].s;
        s[i].sum = sum;
        //cout << sum << " ";
    }

    for(i = 0; i < m; i++) {
        cin >> p >> x;
        int day = find_day(p);
        //cout << day << "\n";
        if(day > x) {
            sum = find_sum(x);
            //cout << "*" << sum << " ";
            day = find_day(p + sum);
        }

        cout << day << " ";
    }

    return 0;
}

/*/*
2 1 3
4 2
6 5
4 1

2 1 3
4 2
6 5
17 3

1 1 1
1 1000
3 1
/**/