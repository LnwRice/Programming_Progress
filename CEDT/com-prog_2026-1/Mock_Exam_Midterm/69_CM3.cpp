#include <iostream>
using namespace std;

double MIN, bloom, MAX, w, n, p, k;

char c;
double x;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    cin >> MIN >> bloom >> MAX;
    cin >> w >> n >> p >> k;

    while(1) {
        cin >> c;
        if(c == '-') {
            break;
        }

        cin >> x;

        if(c == 'W') {
            w += x;
        }
        else if(c == 'N') {
            n += x;
        }
        else if(c == 'P') {
            p += x;
        }
        else if(c == 'K') {
            k += x;
        }
        
        if(w > MAX || n > MAX || p > MAX || k > MAX) {
            cout << "The rose is dead\n";
            break;
        }

        if(w <= MIN || n <= MIN || p <= MIN || k <= MIN) {
            cout << "The rose is wilted\n";
        }
        else if(w > bloom && n > bloom && p > bloom && k > bloom) {
            cout << "The rose is blooming\n";
        }
        else if(w > MIN || n > MIN || p > MIN || k > MIN) {
            cout << "Not bloom yet\n";
        }

        w *= 0.7;
        n *= 0.7;
        p *= 0.7;
        k *= 0.7;
    }

    return 0;
}