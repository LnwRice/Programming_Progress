#include <iostream>
#include <string>
using namespace std;

string name[4];
int score[4], gett[4], lose[4];
int arr[4][4];

int ind[4];

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int i, j, k, n = 4, c;

    for(i = 0; i < n; i++) {
        cin >> name[i];
    }
    for(i = 0; i < n; i++) {
        for(j = 0; j < n; j++) {
            cin >> arr[i][j];
        }
    }
    for(i = 0; i < n; i++) {
        for(j = 0; j < n; j++) {
            if(i == j) continue;
            gett[i] += arr[i][j];
            lose[j] += arr[i][j];
        }
    }
    for(i = 0; i < n; i++) {
        for(j = i + 1; j < n; j++) {
            if(arr[i][j] > arr[j][i]) {
                score[i] += 3;
            }
            else if(arr[i][j] < arr[j][i]) {
                score[j] += 3;
            }
            else {
                score[i]++;
                score[j]++;
            }
        }
    }

    for(i = 0; i < n; i++) {
        ind[i] = i;
    }

    for(i = 0; i < n; i++) {
        for(j = i + 1; j < n; j++) {
            if(score[ind[i]] < score[ind[j]]) {
                swap(ind[i], ind[j]);
            }
            else if(score[ind[i]] == score[ind[j]]) {
                if(gett[ind[i]] - lose[ind[i]] < gett[ind[j]] - lose[ind[j]]) {
                    swap(ind[i], ind[j]);
                }
                else if(gett[ind[i]] - lose[ind[i]] == gett[ind[j]] - lose[ind[j]]) {
                    if(gett[ind[i]] < gett[ind[j]]) {
                        swap(ind[i], ind[j]);
                    }
                }
            }
        }
    }

    for(i = 0; i < n; i++) {
        cout << name[ind[i]] << " " << score[ind[i]] << "\n";
    }

    return 0;
}