#include <iostream>
#include <string>
using namespace std;

int month[13] = {0, 31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
string day[7] = {"Wednesday", "Thursday", "Friday", "Saturday", "Sunday", "Monday", "Tuesday"};

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int i, j, k, d, m, cd = 0;

    cin >> d >> m;

    for(i = 1; i < m; i++) cd += month[i];
    cd += d;

    cout << day[cd % 7];

    return 0;
}