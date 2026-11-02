#include <iostream>
#include <vector>
using namespace std;

vector<vector<int>> arr;
vector<pair<int, int>> ans;

int is_overlap(vector<int> a, vector<int> b) {
    //x1, y1, x2, y2
    if(a[0] > b[0]) {
        vector<int> c = a;
        a = b;
        b = c;
    }


}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int n, i, j, k, x;

    cin >> n;
    for(i = 0; i < n; i++) {
        vector<int> tmp;
        arr.push_back(tmp);

        for(j = 0; j < 4; j++) {
            cin >> x;
            arr[i].push_back(x);
        }
    }

    int M = 0;
    for(i = 0; i < n; i++) {
        for(j = i + 1; j < n; j++) {

        }
    }

    return 0;
}