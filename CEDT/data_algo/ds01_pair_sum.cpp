#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

vector<int> arr;
int n, m, q, c;

/*/*
void run(int index_a, int index_b) {
    if(arr[index_a] + arr[index_b] == q) {
        c = 1;
    }
    if(c) return;

    if(arr[index_a] + arr[index_b] > q) {
        run(index_a / 2, index_b);
        run(index_a, (index_a + index_b) / 2);
    }
}
/**/
void run(int start, int end) {
    if(c) return;
    if(end <= start) return;
    int index_a = (start + end) / 3;
    int index_b = ((end - start) / 3 * 2) + start;
    if(arr[index_a] + arr[index_b] == q) {
        c = 1;
    }

    if(arr[index_a] + arr[index_b] > q) {
        run(start, index_b);
        //run(index_a / 2, index_b);
        //run(index_a, (index_a + index_b) / 2);
    }
    else {
        run(index_a, end);
        //run((index_a + index_b) / 2, index_b);
        //run(index_a, (index_b + end) / 2);
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int i, j, k, x;

    cin >> n >> m;
    for(i = 0; i < n; i++) {
        cin >> x;
        arr.push_back(x);
    }

    cin >> q;
    run(0, n);
    cout << c;

    return 0;
}