#include <iostream>
#include <string>
using namespace std;

int n, m;
string str[72];
int pond[72][72];
bool visited[72][72];
int dir[4][2] = {{1, 0}, {-1, 0}, {0, 1}, {0, -1}};
int prime[72];

void find_prime() {
    int i, j, len = 1, c;
    prime[0] = 2;
    for(i = 3; ; i++) {
        c = 1;
        for(j = 0; j < len; j++) {
            if(i % prime[j] == 0) {
                c = 0;
                break;
            }
            if(prime[j] * prime[j] > i) break;
        }
        if(c) {
            prime[len] = i;
            len++;
        }
        if(len > 60) break;
    }
}

int in_map(int x, int y) {
    if(x < 0 || y < 0 || x >= n || y >= m) return 0;
    return 1;
}

void show() {
    int i, j, k;
    for(i = 0; i < n; i++) {
        for(j = 0; j < m; j++) {
            cout << pond[i][j] << " ";
        }
        cout << "\n";
    }
}

void fill(int x, int y, int p) {
    if(in_map(x, y) && str[x][y] == 'P' && visited[x][y] == 0) {
        visited[x][y] = 1;
        pond[x][y] = p;
        for(int i = 0; i < 4; i++) {
            fill(x + dir[i][0], y + dir[i][1], p);
        }
    }
}

int check(int x, int y, int s) {
    int i, j, sum = 1;
    for(i = x; i < x + s; i++) {
        for(j = y; j < y + s; j++) {
            if(!in_map(i, j)) return 0;
            if(str[i][j] == 'T') return 0;
            sum *= pond[i][j];
        }
    }

    return sum;
}


int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int i, j, k, p = 0, M = 0, mp = 1000, c, cp;

    find_prime();
    /*/*
    for(i = 0; i < 61; i++) {
        cout << prime[i] << " ";
    }
    return 0;
    /**/

    cin >> m >> n;

    //if(n > 70 || m > 70) while(1);

    for(i = 0; i < n; i++) {
        cin >> str[i];
    }

    for(i = 0; i < n; i++) {
        for(j = 0; j < m; j++) {
            if(visited[i][j]) continue;
            fill(i, j, prime[p]);
            if(pond[i][j] == prime[p]) p++;
        }
    }
    //show();

    for(i = 0; i < n; i++) {
        for(j = 0; j < m; j++) {
            if(pond[i][j] == 0) pond[i][j] = 1;
        }
    }
    //show();

    for(k = 0; k <= min(n, m); k++) {
        for(i = 0; i + k - 1 < n; i++) {
            for(j = 0; j + k - 1 < m; j++) {
                c = check(i, j, k);
                if(c == 0 || M > k * k) continue;

                cp = 0;
                for(int l = 0; l < p; l++) {
                    if(c == 1) break;
                    if(c % prime[l] == 0) {
                        c /= prime[l];
                        cp++;
                    }
                }

                if(M == k * k && mp < cp) continue;
                M = k*k;
                mp = cp;
            }
        }
    }

    cout << M << " " << mp;

    return 0;
}

/*/*
5 5
SPSPS
PSPSP
SPTPT
SPSPS
SSPSP

3 3
TTP
TTT
STT

2 4
SP
PT
SP
PT
/**/