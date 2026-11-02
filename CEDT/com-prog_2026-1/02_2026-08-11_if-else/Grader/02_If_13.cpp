#include <iostream>
#include <cmath>
using namespace std;

double arr[12], m = 2024024024, M = -2024024024, sum = 0;

int main() {

    int i, j, k, n = 4;

    for(i = 0; i < n; i++) {
        cin >> arr[i];
        if(m > arr[i]) m = arr[i];
        if(M < arr[i]) M = arr[i];
        sum += arr[i];
    }

    //cout << m << " " << M << "\n";
    double x = (sum - (m + M)) / 2.0;

    cout << round(x*100.0)/100.0;

    return 0;
}

// 13:21:00 - 13:28:40