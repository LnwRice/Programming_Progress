#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

#define INT long long
#define MAX_INT 20000000000000024L

INT kadane(const vector<INT>& arr, bool find_min = false) {
    INT best = find_min ? MAX_INT : -MAX_INT;
    INT current = 0;
    for (INT num : arr) {
        current = find_min ? min(num, current + num) : max(num, current + num);
        best = find_min ? min(best, current) : max(best, current);
    }
    return best;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    int n;
    cin >> n;
    vector<INT> arr(n);
    INT total_sum = 0;
    
    for(int i = 0; i < n; i++) {
        cin >> arr[i];
        total_sum += arr[i];
    }

    INT max_kadane = kadane(arr);  // หาค่ามากสุดปกติ
    INT min_kadane = kadane(arr, true);  // หาค่าต่ำสุดเพื่อตัดออก

    INT max_circular = total_sum - min_kadane;

    INT result = (max_circular == 0) ? max_kadane : max(max_kadane, max_circular);
    
    cout << result << endl;

    return 0;
}

//Kadane's Algorithm