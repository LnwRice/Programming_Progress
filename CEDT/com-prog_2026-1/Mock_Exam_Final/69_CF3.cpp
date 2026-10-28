#include <iostream>
#include <string>
#include <cmath>
using namespace std;

string name[124];
int arr[124];

int main() {

    int i, j, k, n, m, Min = 1024024024, Max = -1;

    cin >> n >> m;

    for(i = 0; i < n; i++) {
        cin >> name[i] >> arr[i];
    }

    for(i = 0; i < n; i++) {
        for(j = i + 1; j < n; j++) {
            int sum = arr[i] + arr[j];
            int diff = abs(sum - m);
            if(Min > diff) Min = diff;
            if(Max < diff) Max = diff;
        }
    }

    cout << "Best Pair:\n";
    for(i = 0; i < n; i++) {
        for(j = i + 1; j < n; j++) {
            int sum = arr[i] + arr[j];
            int diff = abs(sum - m);
            if(diff == Min) {
                cout << name[i] << " " << name[j] << "\n";
            }
        }
    }

    cout << "Worst Pair:\n";
    for(i = 0; i < n; i++) {
        for(j = i + 1; j < n; j++) {
            int sum = arr[i] + arr[j];
            int diff = abs(sum - m);
            if(diff == Max) {
                cout << name[i] << " " << name[j] << "\n";
            }
        }
    }

    return 0;
}