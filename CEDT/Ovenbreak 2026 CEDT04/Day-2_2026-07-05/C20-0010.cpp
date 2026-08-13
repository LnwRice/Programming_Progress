#include <iostream>
#include <iomanip>
using namespace std;

int n;

double arr[2];

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    cin >> n;

    int i;
    double b, m = 21231231231, s = -1;
    for(i = 0; i < n; i++) {
        int cur = i % 2, prev = (i+1) % 2;
        cin >> arr[cur];
        if(m > arr[cur]) {
            m = arr[cur];
            b = i + 1;
        }
        if(i > 0 && s == -1 && arr[cur] > arr[prev]) {
            s = i + 1;
        }
    }

    cout << "Best Epoch: " << b << "\n";
    cout << "Min Loss: ";
    cout << fixed << setprecision(4) << m << "\n";

    if(s == -1) {
        cout << "Stop Epoch: NONE";
        return 0;
    }

    cout << fixed << setprecision(0) << "Stop Epoch: " << s << "\n";

    return 0;
}