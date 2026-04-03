#include <iostream>
using namespace std;

#define MAX_INT 20480001240
#define ll long long

int n;
ll cat[2000124];

int check(ll mid) {
    int c = 1, i;
    ll prev;

    for(i = 0; i < n; i++) {
        if(cat[i] > mid) break;
    }
    prev = cat[i];

    for(i = i + 1; i < n; i++) {
        if(cat[i] <= mid) continue;
        if(cat[i] != prev) {
            c = 0;
            break;
        }
        
        for(i = i + 1; i < n; i++) {
            if(cat[i] > mid) break;
        }
        prev = cat[i];
    }

    return c;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int i, j, k;

    cin >> n;
    for(i = 0; i < n; i++) {
        cin >> cat[i];
    }

    ll start, mid, end, prev;
    int c;
    for(start = 0, end = MAX_INT; ; ) {
        mid = (start + end) / 2;
        //cout << start << "," << end << " ";
        if(end <= start + 1) break;

        c = check(mid);

        if(c) {
            end = mid;
        }
        else {
            start = mid;
        }
    }

    if(check(mid) == 0) mid++;

    cout << mid;

    return 0;
}