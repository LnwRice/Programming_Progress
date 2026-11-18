//หาตัวที่ไม่ใช่ลูกของ node ที่ input มาให้
#include <iostream>
using namespace std;

int n, m, tmp[500124], c = 0;

void run(int index) {
    //cout << index << "\n";
    if(index >= n || index == m) return;
    tmp[index] = 1;
    c++;
    run(index*2 + 1);
    run(index*2 + 2);
}

void run2(int index) {
    if(index >= n) return;
    tmp[index] = 1;
    c++;
    run(index*2 + 1);
    run(index*2 + 2);
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    
    int i, j, k;

    cin >> n >> m;

    // run(0);
    run2(m);

    // cout << c << "\n";
    cout << n - c << "\n";
    for(i = 0; i < n; i++) {
        // if(tmp[i]) cout << i << " ";
        if(!tmp[i]) cout << i << " ";
    }

    return 0;
}