#include <iostream>
#include <string>
using namespace std;

string str, inp;
int arr[4];

int MAX[4] = {10, 26, 26, 1000};

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int i, j, k, n;

    cin >> inp;
    cin >> n;

    arr[0] = inp[0] - '0';
    arr[1] = inp[1] - 'A';
    arr[2] = inp[2] - 'A';

    for(i = 4; i <= 6; i++) {
        arr[3] *= 10;
        arr[3] += inp[i] - '0';
    }
    //cout << arr[3] << " ";

    arr[3] += n;
    for(i = 3; i > 0; i--) {
        arr[i-1] += arr[i] / MAX[i];
        //cout << arr[i] << " ";
        arr[i] %= MAX[i];
        //cout << arr[i] << " ";
    }

    //cout << arr[0] << char(arr[1] + 'A') << char(arr[2] + 'A') << "-" << arr[3];

    printf("%d%c%c-%03d", arr[0], arr[1] + 'A', arr[2] + 'A', arr[3]);

    return 0;
}