#include <iostream>
#include <string>
#include <algorithm>
#include <vector>
using namespace std;

int n;
string str;
int tmp[1024000];
long long tmp_sum[1024000];

void run() {
    int i, j;
    long long c = 0, M = 0, sum = 0;
    for(i = 0; i < n; i++) {
        c = 0;
        M = 0;
        for(j = i; j < n; j++) {
            if(str[j] == 'T') {
                c++;
            }
            else {
                c = 0;
            }
            if(M < c) {
                M = c;
            }
            sum += M;
        }
    }

    cout << sum;
}

void runFT() {
    int i, c = 0;
    for(i = 0; i < n; i++) {
        if(str[i] == 'T') {
            c++;
        }
    }

    long long sum = 0;
    for(i = 1; i <= c; i++) {
        tmp_sum[i] = tmp_sum[i-1] + i;
        sum += tmp_sum[i];
    }

    cout << sum + (tmp_sum[c] * (n - c));
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int i, j, k;

    cin >> n;
    cin >> str;

    //if(n <= 0) {
    if(n <= 5000) {
        run();
    }
    else if(str[0] == 'F' && str[n-1] == 'T') {
        runFT();
    }

    return 0;
}