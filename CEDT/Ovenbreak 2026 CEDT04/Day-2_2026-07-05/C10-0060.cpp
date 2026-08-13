#include <iostream>
using namespace std;

int n;
double a;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int i, j, k, c = 0;

    cin >> n;

    double sum = 0;
    for(i = 0; i < n; i++) {
        cin >> a;
        if(a > 0) {
            sum += a;
            c++;
        }
    }

    printf("Cleaned ML Mean: %.2lf", sum / c);

    return 0;
}