#include <iostream>
using namespace std;

double p;

int main() {

    cin >> p;
    double k = 1, t = 1; 

    while(1) {
        t = (t*(365-(k-1))) / 365;
        if(1-t >= p) {
            cout << k;
            return 0;
        }
        k++;
    }

    return 0;
}
//12:15:00 - 12:17:45