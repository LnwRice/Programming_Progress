#include <iostream>
#include <vector>
#include <map>
#include <algorithm>
using namespace std;

#define MAX_INT 2000000024

int arr[28][28];
int path[28], used[28];
//int tmp[28][30];
vector<vector<int>> tmp(28, vector<int> (30));
map<pair<int, int>, vector<int>> road;
map<char, int> dic;
map<int, char> rdic;

int main() {
    //ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    //freopen("toi4_logistics.in", "r", stdin);

    dic['X'] = 26;
    dic['Y'] = 27;
    rdic[26] = 'X';
    rdic[27] = 'Y';

    int i, j, k, n, val;
    char x, y;
    cin >> n;

    for(i = 0; i < 28; i++) {
        path[i] = MAX_INT;
        for(j = 0; j < 28; j++) {
            arr[i][j] = MAX_INT;
        }
    }

    for(i = 0; i < n; i++) {
        cin >> x >> y >> val;
        if(x == 'X') x = 26;
        else if(x == 'Y') x = 27;
        else x -= 'a';
        if(y == 'X') y = 26;
        else if(y == 'Y') y = 27;
        else y -= 'a';
        arr[x][y] = val;
        arr[y][x] = val;

        road[{x, y}].push_back(val);
        road[{y, x}].push_back(val);
    }

    path[26] = 0;
    tmp[26][0] = 1;
    tmp[26][1] = 26;
    int m, index;
    for(i = 0; i < n; i++) {
        m = MAX_INT;
        index = -1;
        for(j = 0; j < 28; j++) {
            if(!used[j] && m > path[j]) {
                m = path[j];
                index = j;
            }
        }
        if(index == -1) break;
        used[index] = 1;

        for(j = 0; j < 28; j++) {
            //cout << index << " " << arr[index][j] << "  ";
            if(!used[j] && path[j] > arr[index][j] + path[index]) {
                path[j] = arr[index][j] + path[index];
                tmp[j] = tmp[index];
                tmp[j][tmp[j][0] + 1] = j;
                tmp[j][0] += 1;
            }
        }
        //cout << "\n";
    }

    //cout << path[27] << endl;
    if(path[27] >= MAX_INT) {
        cout << "broken";
        return 0;
    }

    int c;
    double sum = 0;
    char a, b;
    for(i = 1; i < tmp[27][0]; i++) {
        //cout << char(tmp[27][i+1] + 'a') << " ";

        if(rdic[tmp[27][i]]) cout << char(rdic[tmp[27][i]]) << " "; 
        else cout << char(tmp[27][i] + 'a') << " "; 

        if(rdic[tmp[27][i+1]]) cout << char(rdic[tmp[27][i+1]]) << " "; 
        else cout << char(tmp[27][i+1] + 'a') << " ";

        auto num = road[{tmp[27][i], tmp[27][i+1]}];
        c = num.size();
        sort(num.begin(), num.end());
        double d1 = double(num[((c+1)/2)-1]);
        if(c % 2 == 1) {
            printf("%.1lf\n", d1);
            sum += d1;
        }
        else {
            double r = (d1 + double(num[((c/2)+1)-1])) / 2.0;
            printf("%.1lf\n", r);
            sum += r;
        }
    }

    printf("%.1lf\n", sum);

    return 0;
}