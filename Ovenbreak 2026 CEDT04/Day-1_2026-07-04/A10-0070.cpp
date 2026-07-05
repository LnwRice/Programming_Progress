#include <iostream>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    double tmp;

    cin >> tmp;

    printf("Activated Signal: ");

    if(tmp > 0) {
        printf("%.2lf", tmp);
    }
    else {
        printf("0.00");
    }

    return 0;
}