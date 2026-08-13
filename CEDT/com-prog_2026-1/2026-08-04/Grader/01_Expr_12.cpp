#include <iostream>
#include <cmath>
using namespace std;

double w, h;

int main() {

    cin >> w >> h;

    //cout << sqrt(w*h) / 60 << "\n" << 0.024265 * pow(w, 0.5378) * pow(h, 0.3964) << "\n" << 0.0333 * pow(w, (0.6157-(0.0188*log10(w)))) * pow(h, 0.3);
    printf("%.15lf\n%.15lf\n%.15lf", sqrt(w*h) / 60.0, 0.024265 * pow(w, 0.5378) * pow(h, 0.3964), 0.0333 * pow(w, (0.6157-(0.0188*log10(w)))) * pow(h, 0.3));
    
    return 0;
}