#include <iostream>
#include <cmath>
using namespace std;

#define a first
#define b second

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    pair<double, double> num;

    cin >> num.a >> num.b;

    //cout << sqrt((num.a * num.a) + (num.b * num.b));
    printf("%.6lf", sqrt((num.a * num.a) + (num.b * num.b)));

    return 0;
}