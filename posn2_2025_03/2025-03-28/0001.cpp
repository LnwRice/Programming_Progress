#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

vector<vector<int>> arr;
int n, m, curr = 3;

int in_map(int x, int y) {
    if(x >= 0 && x < n && y >= 0 && y < m) return 1;
    return 0;
}

void show_() {
    for(int i = 0; i < n; i++) {
        for(int j = 0; j < m; j++) {
            cout << arr[i][j] << " ";
        }
        cout << endl;
    }
}

int run(int x, int y) {
    if(!in_map(x, y)) return 0;
    if(arr[x][y] == curr) return 1;
    if(arr[x][y] > 2) return 0;
    if(arr[x][y] == 1) return 1;
    if(arr[x][y] == 0) arr[x][y] = curr;
    //cout << x << " " << y << endl;
    if(run(x + 1, y) == 0) return 0;
    if(run(x - 1, y) == 0) return 0;
    if(run(x, y + 1) == 0) return 0;
    if(run(x, y - 1) == 0) return 0;
    //cout << x << " " << y << endl;
    //show_();
    return 1;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    int i, j, k;
    cin >> n >> m;
    arr.resize(n);
    for(auto& num : arr) num.resize(m);
    for(i = 0; i < n; i++) {
        for(j = 0; j < m; j++) {
            cin >> arr[i][j];
        }
    }

    int c = 0;
    for(i = 0; i < n; i++) {
        for(j = 0; j < m; j++) {
            if(arr[i][j] == 0) {
                curr = (i * j) + 3;
                if(run(i, j)) c++;
                //show_();
            }
        }
    }
    
    //show_();

    cout << c;

    return 0;
}