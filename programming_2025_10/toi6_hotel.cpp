#include <iostream>
#include <vector>
using namespace std;

#define MAX_INT 2000000001

vector<int> num = {1, 2, 5, 15};
vector<int> price = {500, 800, 1500, 3000};
vector<int> tmp(1000001);

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int i, j, k, n;

    cin >> n;

    for(i = 1; i <= n; i++) tmp[i] = MAX_INT;

    for(i = 1; i <= n; i++) {
        for(j = 0; j < 4; j++) {
            if(tmp[i] > tmp[max(i - num[j], 0)] + price[j]) {
                tmp[i] = tmp[max(i - num[j], 0)] + price[j];
            }
        }
    }

    cout << tmp[n];

    return 0;
}