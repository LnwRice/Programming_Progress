#include <iostream>
using namespace std;

int n, m, tmp[100124], cant_use[200248], x[200248], done;

int gem[2][100124];

void reset() {
    int i, j;
    done = 0;
    for(i = 0; i <= 200000; i++) {
        x[i] = 0;
        cant_use[i] = 0;
        if(i <= 100000) {
            gem[0][i] = 0;
            gem[1][i] = 0;
            tmp[i] = 0;
        }
    }
}

void run(int index) {
    if(done) return;
    if(index == n) {
        done = 1;
        cout << "Y";

        /*/*
        for(int i = 0; i < n; i++) {
            cout << tmp[i] << " ";
        }
        cout << "\n";
        for(int i = 1; i <= m; i++) {
            cout << cant_use[i] << " ";
        }
        cout << "\n";
        /**/
        return;
    }

    for(int i = 0; i <= 1; i++) {
        int curgem = gem[i][index];

        /*/*
        if(index == n - 1) {
            cout << curgem << cant_use[curgem] << "\n";
        }
        /**/

        if(cant_use[curgem] > 0) {
            continue;
        }
        tmp[index] = curgem;
        cant_use[x[curgem]]++;

        /*/*
        if(index == 0) {
            cout << curgem << " " << x[curgem] << " " << cant_use[x[curgem]] << "\n";
        }
        /**/

        run(index + 1);
        tmp[index] = 0;
        cant_use[x[curgem]]--;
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
            cin >> gem[0][i] >> gem[1][i];
        }
        for(i = 0; i < m / 2; i++) {
            cin >> a >> b;
            x[a] = b;
            x[b] = a;
        }

        run(0);

        if(!done) cout << "N";
    }

    return 0;
}