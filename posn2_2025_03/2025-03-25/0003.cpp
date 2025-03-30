#include <iostream>
#include <vector>
#include <algorithm>
#include <set>
#include <queue>
using namespace std;

#define INT long long
#define a first
#define b second

vector<pair<INT, INT>> in;
priority_queue<INT, vector<INT>, greater<INT>> arr;

bool comp_(pair<INT, INT> a, pair<INT, INT> b) {
    return a.first < b.first;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    int i, j, k;
    INT n, M = 0, c = 0, x;

    cin >> n;
    in.resize(n);
    for(i = 0; i < n; i++) {
        cin >> in[i].a >> in[i].b;
    }
    sort(in.begin(), in.end(), comp_);

    //cout << endl;
    //for(auto num : in) cout << num.a << " " << num.b << endl;

    for(i = 0, j = 0; i < n; i++) {
        while(!arr.empty() && in[i].a > arr.top()) {
            arr.pop();
        }
        arr.push(in[i].b);
        //cout << arr.top() << " ";
        c = arr.size();
        if(M < c) M = c;
    }

    cout << M;


    return 0;
}