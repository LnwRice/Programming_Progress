#include <iostream>
#include <cmath>
using namespace std;

double x, y;

int main() {

    cin >> x;

    //cout << (pow(x, sqrt(log(pow(x+1, 2))))) / (10 - x);
    printf("%.6lf", (pow(x, sqrt(log(pow(x+1, 2))))) / (10 - x));

    return 0;
}