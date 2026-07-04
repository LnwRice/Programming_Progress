#include <iostream>
#include <string>
using namespace std;

string str;
int Mn, Mx;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    cin >> str >> Mn >> Mx;

    cout << str << " has " << ((2*Mx + 1)*(2*Mx + 1)) - ((2*(Mn - 1) + 1) * (2*(Mn - 1) + 1)) <<  " attackable grids";

    return 0;
}