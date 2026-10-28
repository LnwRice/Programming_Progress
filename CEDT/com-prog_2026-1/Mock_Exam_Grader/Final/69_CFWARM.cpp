#include <iostream>
using namespace std;

int arr[124], n, k, c;

void run(int x) {
    int i;
    if(x >= n) {
        c++;
        return;
    }
    for(i = 0; i < k; i++) {
        run(x + arr[i]);
    }
}

int main() {

    int i, j;

    cin >> n >> k;
    for(i = 0; i < k; i++) {
        cin >> arr[i];
    }

    run(0);

    cout << c;

    return 0;
}