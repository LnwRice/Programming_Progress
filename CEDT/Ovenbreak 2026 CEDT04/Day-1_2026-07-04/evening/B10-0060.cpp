#include <iostream>
#include <string>
using namespace std;

string name[2], c[2];

string arr[5] = {"rock", "paper", "scissors", "lizard", "spock"};

int tmp[5][5] = {
    {0, -1, 1, 1, -1},
    {1, 0, -1, -1, 1},
    {-1, 1, 0, 1, -1},
    {-1, 1, -1, 0, 1},
    {1, -1, 1, -1, 0}
};

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    cin >> name[0] >> c[0] >> name[1] >> c[1];

    int inc[2];

    for(int j = 0; j < 2; j++) {
        for(int i = 0; i < 5; i++) {
            if(c[j] == arr[i]) {
                inc[j] = i;
                break;
            }
        }
    }

    int ans = tmp[inc[0]][inc[1]];

    if(ans == 0) {
        cout << "Tie!";
        return 0;
    }
    else if(ans > 0) {
        cout << name[0];
    }
    else cout << name[1];

    cout << " wins!";

    return 0;
}