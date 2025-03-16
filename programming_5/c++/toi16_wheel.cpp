#include <iostream>
#include <string>
#include <vector>
#include <numeric>
using namespace std;

#define MAX_INT 1000000024

string str[12];
vector<vector<int>> vec(12);
int x[12], y[12], n, mi = MAX_INT, len_str[12], len_vec[12];

void run_y(int index) {
    if(index == n) {
        int ans = x[0] + (y[0] * len_str[0]);
        for(int i = 1; i < n; i++) {
            if(ans > mi) break;
            ans = lcm(ans, x[i] + (y[i] * len_str[i]));
        }
        if(ans < mi) mi = ans;
        return;
    }

    for(int i = 0; ; i++) {
        y[index] = i;
        run_y(index + 1);
    }
}

void run_x(int index) {
    cout << index << endl;
    if(index == n) {
        cout << " index == n" << endl;
        run_y(0);
        return;
    }
    //int len = vec[index].max_size();
    cout << len_vec[index] << endl;
    for(int i = 0; i < len_vec[index]; i++) {
        x[index] = i;
        run_x(index + 1);
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    int m, i, j, k, len, c;
    cin >> n >> m;
    for(i = 0; i < n; i++) {
        cin >> str[i];
        //cout << str[i] << endl;
        len = str[i].size();
        str[i][len] = str[i][0];
        //c = 0;
        for(j = 1; j <= len; j++) {
            if(str[i][j] - '0' == m) {
                vec[i].push_back(j);
                len_vec[i]++;
                //cout << *(vec[i].begin() + c) << " ";
                //c++;
            }
        }
        //cout << "\n";
    }

    for(i = 0; i < n; i++) {
        len_str[i] = str[i].size();
    }
    
    run_x(0);

    cout << mi;

    return 0;
}