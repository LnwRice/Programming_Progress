#include <iostream>
#include <vector>
using namespace std;

vector<int> arr(10001);

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    int i, j, k, n, c = 0, max_val = 0, max_index = -1, tmp = 0, max_count = 0;

    cin >> n;
    for(i = 0; i < n; i++) {
        cin >> arr[i];
        c += arr[i];
        tmp++;
        if(c < 0) {
            c = 0;
            tmp = 0;
        }
        if(c > max_val) {
            max_val = c;
            max_index = i;
            max_count = tmp;
        }
        //cout << max_count << " ";
    }

    if(max_val == 0) {
        cout << "Empty sequence";
    }
    else {
        //cout << "\n" << max_index << " " << max_count << "\n";
        for(i = max_index - max_count + 1; i <= max_index; i++) {
            cout << arr[i] << " ";
        }
        cout << "\n" << max_val;
    }

    return 0;
}