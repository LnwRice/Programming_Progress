#include <iostream>
using namespace std;

int arr[1024], tmp[313], n, k, sum_n = 0, m = 2000124124;

void show_tmp() {
    int i;
    cout << " ";
    for(i = 0; i < k; i++) {
        cout << tmp[i] << " ";
    }
    cout << "\n";
}
void show_arr() {
    cout << "  ";
    for(int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    cout << "\n";
}

void run(int index) {
    //cout << index << "\n";
    int i, j;
    if(index == k) {
        int M = 0, cur = 0;

        //cout << m << "\n";
        //show_tmp();
        for(i = 0; i < k; i++) {
            if(i == 0) cur = arr[tmp[i] - 1];
            else cur = arr[tmp[i] - 1] - arr[tmp[i-1] - 1];
            //cout << cur << " ";
            if(M < cur) M = cur;

            j = tmp[i];
        }
        //cout << "\n";

        if(m > M) m = M;
        return;
    }

    if(index == k - 1) {
        tmp[index] = n - sum_n;
        if(index > 0) tmp[index] += tmp[index-1];
        run(index + 1);
        tmp[index] = 0;
        return;
    }

    for(i = 1; i <= n - k + 1; i++) {
        if(sum_n + i >= n) break;
        if(index == 0 && arr[i - 1] > m) break;
        
        //if(index > 0) cout << arr[i + tmp[index-1] - 1] << " " << arr[tmp[index-1] - 1] << "\n";
        if(index > 0 && arr[i + tmp[index-1] - 1] - arr[tmp[index-1] - 1] > m) break;
        
        tmp[index] = i;
        if(index > 0) tmp[index] += tmp[index-1];
        sum_n += i;
        run(index + 1);
        tmp[index] = 0;
        sum_n -= i;
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int i, j;

    cin >> n >> k;

    for(i = 0; i < n; i++) {
        cin >> arr[i];
        if(i > 0) arr[i] += arr[i-1];
    }

    run(0);

    cout << m;

    return 0;
}