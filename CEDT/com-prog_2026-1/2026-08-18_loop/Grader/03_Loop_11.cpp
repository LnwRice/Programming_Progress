#include <iostream>
#include <cmath>
using namespace std;

int main() {

    double a, sum = 0;
    int n = 0;

    while(1) {
        cin >> a;
        if(a == -1) break;

        sum += a;
        n++;
    }

    if(n == 0) {
        cout << "No Data";
        return 0;
    }

    double avg = sum / n; 
    cout << round(avg*100)/100;

    return 0;
}

//11:47:00 - 11:51:10