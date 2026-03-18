#include <iostream>
#include <algorithm>
#include <vector>
using namespace std;

int n, w;
vector<long long> v, neg;

int readInt() {
    char c = getchar();
    int x = 0, is_neg = 0;
    while((c < '0' || c > '9') && c != '-') {
        c = getchar();
    }
    if(c == '-') {
        is_neg = 1;
        c = getchar();
    }
    while(c >= '0' && c <= '9') {
        x = (x << 3) + (x << 1) + (c - '0');
        c = getchar();
    }

    if(is_neg) x *= -1;
    return x;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int i, j, k, neg_len = 0;

    //cin >> n >> w;
    n = readInt();
    w = readInt();

    //cout << n << " " << w;

    //return 0;

    v.assign(n+1, 0);
    for(i = 1; i <= n; i++) {
        //cin >> v[i];
        int c = readInt();
        v[i] = c;
        if(v[i] < 0) {
            neg.push_back(i);
            neg_len++;
        }
    }

    for(i = 1; i <= n; i++) v[i] += v[i-1];

    int len = 0, ml = 0;
    long long M = 0, cur = 0;
    for(i = 1, j = 0; i <= n; i++) {
        len++;
        //cout << len << " " << i - len << "\n";
        cur = v[i] - v[i-len];

        if(len > w) {
            len--;
            cur = v[i] - v[i-len];
        }

        int l = i-len;
        while(j < neg_len && neg[j] <= l) {
            j++;
        }
        for(k = j; k < neg_len && neg[k] <= i; k++) {
            if(k >= neg_len) break;
            if(v[i] - v[neg[k]] > cur || (v[i] - v[neg[k]] == cur && i - neg[k] < len)) {
                cur = v[i] - v[neg[k]];
                len = i - neg[k];
                j = k + 1;
            }
        }
        
        if(cur < 0) {
            cur = 0;
            len = 0;
        }

        if(M < cur || (M == cur && ml > len)) {
            M = cur;
            ml = len;
        }
    }

    cout << M << "\n" << ml;

    return 0;
}