#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

#define MAX_INT 2000000024

#define INT long long

struct RICE {
    INT cost;
    INT time;
    double cpt;
};

vector<struct RICE> arr;
vector<int> tmp;

bool comp_(struct RICE a, struct RICE b) {
    if(a.cpt == b.cpt) {
        if(a.cost == b.cost) return a.time > b.time;
        return a.cost < b.cost;
    }
    return a.cpt < b.cpt;
}

INT c = 0, t = 0, m = MAX_INT;
int n, tcount = 0;
void run(int index) {
    //cout << index << endl;
    if(t >= n - tcount) {
        if(m > c) m = c;
        return;
    }
    if(index == n) {
        //if(m > c) m = c;
        return;
    }
    if(m < c) {
        return;
    }

    tmp[index] = 0;
    run(index+1);

    tmp[index] = 1;
    tcount += 1;
    t += arr[index].time;
    c += arr[index].cost;
    run(index+1);
    tmp[index] = 0;
    tcount -= 1;
    t -= arr[index].time;
    c -= arr[index].cost;

}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    int i, j, k;
    cin >> n;
    arr.resize(n);
    tmp.resize(n);

    for(i = 0; i < n; i++) {
        cin >> arr[i].cost;
    }
    for(i = 0; i < n; i++) {
        cin >> arr[i].time;
        arr[i].cpt = 1.0 * arr[i].cost / arr[i].time;
    }
    sort(arr.begin(), arr.end(), comp_);

    run(0);

    cout << m;

    return 0;
}