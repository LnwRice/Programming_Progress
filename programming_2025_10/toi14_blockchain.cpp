#include <iostream>
#include <algorithm>
#include <vector>
#include <map>
using namespace std;

vector<pair<int, int>> arr;
map<vector<pair<int, int>>, int> tmp;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int i, j, k, n, q, t, a, b;

    cin >> t >> q;

    for(i = 0; i < t; i++) {
        cin >> n; n--;
        arr.resize(n, {0, 0});

        for(j = 0; j < n; j++) {
            cin >> a >> b;
            if(a > b) swap(a, b);
            arr[j].first = a;
            arr[j].second = b;
        }
        sort(arr.begin(), arr.end());
        tmp[arr]++;
    }

    for(i = 0; i < q; i++) {
        cin >> n; n--;
        arr.resize(n, {0, 0});

        for(j = 0; j < n; j++) {
            cin >> a >> b;
            if(a > b) swap(a, b);
            arr[j].first = a;
            arr[j].second = b;
        }
        sort(arr.begin(), arr.end());
        cout << tmp[arr] << "\n";
    }

    return 0;
}

/*/*

3 2
10
1 2
6 4
2 5
3 5
8 6
2 7
5 8
8 9
4 10
6
1 4
2 4
4 3
5 4
5 6
10
1 2
2 7
2 5
3 5
8 6
4 6
5 8
8 9
4 10
6
1 4
2 4
4 3
5 4
1 6
10
1 2
2 7
2 5
3 5
8 6
4 6
5 8
8 9
4 10

/**/