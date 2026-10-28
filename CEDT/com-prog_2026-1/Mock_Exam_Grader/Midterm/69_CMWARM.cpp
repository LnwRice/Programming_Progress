#include <iostream>
using namespace std;

int hp[2];
int def, atk_boost, def_boost;

char cmd[124][124];

int main() {

    int i, j, k, n, m;

    cin >> hp[0] >> hp[1];
    cin >> n >> m;

    for(i = 0; i < n; i++) {
        for(j = 0; j < m; j++) {
            cin >> cmd[i][j];
        }
    }

    for(i = 0; ; i++) {
        def_boost = 0;
        def = 0;
        for(j = 0; j < m; j++) {
            double a = atk_boost ? 1.5 : 1;
            if(cmd[i%n][j] == 'D') {
                def++;
            }
            else if(cmd[i%n][j] == 'S') {
                hp[1] -= 6.0 * a;
                atk_boost = 0;
            }
            else if(cmd[i%n][j] == 'W') {
                hp[1] -= 3.0 * a;
                atk_boost = 0;
                def_boost = 1;
            }
            else if(cmd[i%n][j] == 'B') {
                hp[1] -= 8.0 * a;
                atk_boost = 0;
                atk_boost = 1;
            }
        }
        if(hp[1] <= 0) {
            cout << "\"You Win :D\"";
            return 0;
        }
        double d = def_boost ? 0.75 : 1.0;
        hp[0] -= ((5.0 * (i + 1)) * d) - (def * 5.0);

        if(hp[0] <= 0) {
            cout << "\"You Lose D:\"";
            return 0;
        }
    }

    return 0;
}