#include <iostream>
#include <vector>
#include <algorithm>
#include <map>
#include <string>
using namespace std;

#define INT long long
#define MAX_INT 2000000024
#define a first
#define b second

vector<int> ds;
vector<pair<int, int>> arr;
vector<vector<int>> path;
int n, m, c, mi = MAX_INT;

int rfind(int x) {
    if(ds[x] == x) {
        return x;
    }
    return ds[x] = rfind(ds[x]);
}

void unite(int rx, int ry) {
    ds[ry] = rx;
}

void show() {
    for(int i = 1; i <= n; i++) {
        cout << ds[i] << " ";
    }
    cout << endl;
}

int cfind(int t, int x) {
    if(x == t) {
        return 1;
    }
    //cout << path[x].size();
    //getchar();
    cout << x << " ";
    int len_ = path[x].size();
    for(int i = 0; i < len_; i++) {
        if(cfind(t, path[x][i])) {
            c++;
            return 1;
        }
    }
    return 0;
}

int get_tree() {
    int rx, ry, no_cycle = 1;
    for(int i = 0; i < m; i++) {
        rx = rfind(arr[i].a);
        ry = rfind(arr[i].b);
        if(rx != ry) unite(rx, ry);
        else {
            /*/*
            c = 0;
            if(cfind(arr[i].a, arr[i].b)) {
                if(mi > c) mi = c;
            }
            no_cycle = 0;
            /**/
            //cout << arr[i].a << " " << arr[i].b << endl;
            //show();
        }
        //show();
    }
    return no_cycle;
}

int main() {
    ios::sync_with_stdio(false);
    //cin.tie(nullptr);
    //cout.tie(nullptr);

    int i, j, k;

    cin >> n >> m;
    ds.resize(n+1);
    path.resize(n+1);
    arr.resize(m);
    
    for(i = 1; i <= n; i++) ds[i] = i;

    for(i = 0; i < m; i++) {
        cin >> arr[i].a >> arr[i].b;
        //path[arr[i].a].push_back(arr[i].b);
        //path[arr[i].b].push_back(arr[i].a);
    }
    /*/*
    for(auto num : path) {
        for(auto num2 : num) {
            cout << num2 << " ";
        }
        cout << endl;
    }
    /**/
    if(get_tree()) {
        cout << "-1";
        return 0;
    }
    cout << mi;

    return 0;
}