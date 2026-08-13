#include <iostream>
using namespace std;

int n;
double p, arr[240];

int main() {
    //ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    cin >> n;
    
    int i, j, k;
    for(i = 0; i < n; i++) {
        cin >> arr[i];
    }
    cin >> p;

    p /= 100.0;

    //cout << p << "\n";

    for(i = n-1, j = 0; i > 0; i--, j++) {
        double tmp = arr[i] * p;
        arr[i] -= tmp;
        arr[i-1] += tmp; 
        //cout << tmp << "\n";
    }

    for(i = 0; i < n; i++) {
        cout << double(arr[i]) << " ";
    }

    return 0;
}