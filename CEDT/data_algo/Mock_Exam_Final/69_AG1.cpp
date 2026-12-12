#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
#include <set>
using namespace std;

int n, k;
int arr[27], used[27];
string tmp;
set<pair<string, string>> ans;

void show_used() {
    for(int i = 0; i < k; i++) cout << used[i] << " ";
    cout << '\n';
}

void run(int index) {
    if(index == n) {
        // show_used();
        // cout << tmp << '\n';
        string r;
        r.resize(n);
        for(int i = n - 1, j = 0; i >= 0; i--, j++) {
            r[j] = tmp[i];
        }
        // cout << r << " " << tmp << "\n";
        for(int i = 0; i < n; i++) {
            if(r[i] > tmp[i]) {
                ans.insert({tmp, r});
                break;
            }
            if(r[i] < tmp[i]) {
                ans.insert({r, tmp});
                break;
            }
        }
        if(r == tmp) ans.insert({tmp, tmp});
        // if(ans.find({r, tmp}) != ans.end()) return;
        // cout << r << " " << tmp << "\n";
        // ans.insert({r, tmp});
        return;
    }

    for(int i = 0; i < k; i++) {
        if(used[i] + 1 > arr[i]) continue;
        used[i]++;
        tmp[index] = i + 'A';
        // cout << index << ": " << tmp[index] << ", ";
        // cout << tmp << "\n";
        run(index + 1);
        used[i]--;
        tmp[index] = 0;
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    cin >> n >> k;

    int sum = 0;
    for(int i = 0; i < k; i++) {
        cin >> arr[i];
        sum += arr[i];
    }

    if(sum < n) {
        cout << "0";
        return 0;
    }

    tmp.resize(n);
    run(0);

    cout << ans.size() << '\n';

    for(auto a : ans) {
        cout << a.first << "\n";
        // cout << a.first << " " << a.second << "\n";
    }

    return 0;
}