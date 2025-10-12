#include <iostream>
using namespace std;

int num[4] = {1, 2, 5, 15}, price[4] = {500, 800, 1500, 3000};

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int i, j, k, n, sum = 0;
    
    cin >> n;

    for(i = 3; i >= 0; i--) {
        sum += (n / num[i]) * price[i];
        //cout << n / num[i] << " ";
        n %= num[i];
        //cout << n << " " << sum << "\n";
        if(n >= 8) {
            sum += 3000;
            break;
        }
        else if(n == 7) {
            sum += 2300;
            break;
        }
        else if(n == 4) {
            sum += 1500;
            break;
        }
    }

    cout << sum;

    return 0;
}