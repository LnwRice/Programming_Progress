#include <iostream>
#include <vector>
#include <deque>
using namespace std;

int n, m, tmp[200124], cant_use[200248], done;
vector<vector<int>> x(200248);
vector<deque<int>> gem(100124);

void reset() {
    int i, j;
    done = 0;
    for(i = 0; i <= 200000; i++) {
        cant_use[i] = 0;
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int i, j, k, a, b;

    for(k = 0; k < 5; k++) {
        reset();

        cin >> n >> m;

        for(i = 0; i < n; i++) {
            cin >> a >> b;
            gem[a].push_back(b);
            gem[b].push_back(a);
        }
        for(i = 0; i < m / 2; i++) {
            cin >> a >> b;
            x[a].push_back(b);
            x[b].push_back(a);
        }

        while(!gem.empty()) {
            if(tmp[gem[0][i]] == 2 || tmp[gem[1][i]] == 1) {
                tmp[gem[0][i]] = 2;
                tmp[gem[1][i]] = 1;
            }
            else {
                tmp[gem[0][i]] = 1;
                tmp[gem[1][i]] = 2;
            }
            
        }

        if(!done) cout << "N";
    }

    return 0;
}