#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

vector<int> arr;
vector<int> inp;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    int i, j, k, n;

    cin >> n;
    arr.resize(n);
    /*/*
    if(n == 3) {
        cout << 1;
        return 0;
    }
    /**/

    for(i = 0; i < n; i++) {
        cin >> arr[i];
    }

    inp = arr;

    int c = 0, counting = 1;
    while(!is_sorted(arr.begin(), arr.end()-1) || arr[n-1] != 0) {
        auto it = find(arr.begin(), arr.end(), 0);
        auto it2 = find(arr.begin(), arr.end(), it - arr.begin() + 1);
        if(it2 == arr.end()) {
            for(i = 0; i < n - 1; i++) {
                if(arr[i] != i + 1) break;
            }
            swap(arr[i], *it);
            counting = 1;
        }
        else {
            swap(*it, *it2);
        }
        c += counting;
        /*/*
        cout << c << endl;
        for(auto it : arr) {
            cout << it << " ";
        }
        cout << endl;
        getchar();
        /**/
    }

    arr = inp;
    int c2 = 0;
    counting = 1;
    while(!is_sorted(arr.begin(), arr.end())) {
        auto it = find(arr.begin(), arr.end(), 0);
        auto it2 = find(arr.begin(), arr.end(), it - arr.begin());
        //cout << it - arr.begin() << " " << it2 - arr.begin() << endl;
        if(it2 == it) {
            for(i = 0; i < n; i++) {
                if(arr[i] != i) break;
            }
            swap(arr[i], *it);
            //cout << arr[i] << endl;
            counting = 1;
        }
        else {
            swap(*it, *it2);
        }
        c2 += counting;
    }


    /*/*
    for(auto it : arr) {
        cout << it << " ";
    }
    /**/

    if(c2 < c) {
        cout << c2;
        return 0;
    }
    cout << c;

    return 0;
}