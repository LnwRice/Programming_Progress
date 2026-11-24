#include <iostream>
#include <vector>
using namespace std;

vector<vector<int>> v;
int a, b;

void run(int a, int b, int r1, int r2, int c1, int c2) {
    if(a == 0) {
        v[r1][c1] = b;
        return;
    }

    int mid_r = (r1 + r2) / 2, mid_c = (c1 + c2) / 2;
    run(a - 1, b, r1, mid_r, c1, mid_c);
    run(a - 1, b - 1, r1, mid_r, mid_c, c2);
    run(a - 1, b + 1, mid_r, r2, c1, mid_c);
    run(a - 1, b, mid_r, r2, mid_c, c2);
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    cin >> a >> b;
    v.resize(1 << a, vector<int> (1 << a));
    run(a, b, 0, 1 << a, 0, 1 << a);
    
    for(auto i : v) {
        for(auto j : i) {
            cout << j << ' ';
        }
        cout << "\n";
    }

    return 0;
}