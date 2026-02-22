#include <iostream>
#include <algorithm>
#include <vector>
using namespace std;

int n, m, tmp[100124], cant_use[200248], x[200248], done;

vector<vector<int>> gem;

void reset() {
    int i, j;
    done = 0;
    for(i = 0; i <= 200000; i++) {
        x[i] = 0;
        cant_use[i] = 0;
        if(i <= 100000) {
            tmp[i] = 0;
        }
    }
}

void show_tmp() {
    cout << " ";
    for(int i = 0; i < n; i++) {
        cout << tmp[i] << " ";
    }
    cout << "\n";
}
void show_use() {
    for(int i = 1; i <= m; i++) {
        cout << cant_use[i] << " ";
    }
    cout << "\n";
}

void run(int index) {
    if(done == 1 || done == -1) return;
    if(index == n) {
        done = 1;
        cout << "Y";
        return;
    }

    int count = 0;
    for(int i = 0; i <= 1; i++) {
        int curgem = gem[i][index];

        if(cant_use[curgem] > 0) {
            count++;
            continue;
        }
        tmp[index] = curgem;
        cant_use[x[curgem]]++;
        run(index + 1);
        tmp[index] = 0;
        cant_use[x[curgem]]--;
    }

    cout << count << "\n";
    show_tmp();
    if(done == 0 && count == 2) {
        done = -1;
    }
}

void show_gem() {
    int i, j;
    for(j = 0; j < n; j++) {
        printf("(%d, %d), ", gem[0][j], gem[1][j]);
    }
    cout << "\n";
}

int main() {
    //ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int i, j, k, a, b;

    for(k = 0; k < 5; k++) {
        reset();

        cin >> n >> m;

        gem.assign(2, vector<int> (n, 0));

        for(i = 0; i < n; i++) {
            cin >> gem[0][i] >> gem[1][i];
        }
        for(i = 0; i < m / 2; i++) {
            cin >> a >> b;
            x[a] = b;
            x[b] = a;
        }

        sort(gem.begin(), gem.end());
        //show_gem();

        run(0);

        if(done == 0 || done == -1) cout << "N";
    }

    return 0;
}