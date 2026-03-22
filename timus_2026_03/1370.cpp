#include <iostream>
using namespace std;

int n, m;
int arr[1024];

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int i, j, k;

    cin >> n >> m;
    for(i = 0; i < n; i++) {
        cin >> arr[i];
    }

    int r = m % n;

    int c = 0;
    for(i = 0; r + i < n && c < 10; i++, c++) {
        cout << arr[r+i];
    }

    for(i = 0; i < n && c < 10; i++, c++) {
        cout << arr[i];
    }

    return 0;
}

/*/*

15 2 
1
2
3
4
5
6
7
8
9
0
1
2
3
4
5

/**/