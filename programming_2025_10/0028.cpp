#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
using namespace std;

struct team_info {
    int score;
    int get;
    int lose;
    string name;
};
vector<struct team_info> ti(4);

bool comp(const team_info& a, const team_info& b) {
    if(a.score == b.score) {
        if(a.get - a.lose == b.get - b.lose) {
            return a.get > b.get;
        }
        return a.get - a.lose > b.get - b.lose;
    }
    return a.score > b.score;
}

int arr[5][5];

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int i, j, k, n = 4;

    for(i = 0; i < n; i++) {
        cin >> ti[i].name;
    }
    for(i = 0; i < n; i++) {
        for(j = 0; j < n; j++) {
            cin >> arr[i][j];
        }
    }

    for(i = 0; i < n; i++) {
        for(j = i + 1; j < n; j++) {
            //cout << i << " " << j << "\n";
            if(arr[i][j] > arr[j][i]) {
                ti[i].score += 3;
            }
            else if(arr[i][j] == arr[j][i]) {
                ti[i].score += 1;
                ti[j].score += 1;
            }
            else if(arr[i][j] < arr[j][i]) {
                ti[j].score += 3;
            }
        }
    }

    for(i = 0; i < n; i++) {
        for(j = 0; j < n; j++) {
            ti[i].get += arr[i][j];
            ti[i].lose += arr[j][i];
        }
    }

    sort(ti.begin(), ti.end(), comp);

    for(i = 0; i < n; i++) {
        //cout << ti[i].get << " " << ti[i].lose << " ";
        cout << ti[i].name << " " << ti[i].score << "\n";
    }

    return 0;
}