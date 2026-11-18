#include <iostream>
#include <string>
using namespace std;

long long a;
long long per_unit[7];
string ans_per_unit[7];
string num[21] = {"zero", "one", "two", "three", "four", "five", "six", "seven", "eight", "nine", "ten", "eleven", "twelve", "thirteen", "fourteen", "fifteen", "sixteen", "seventeen", "eighteen", "nineteen", "twenty"};
string num_ten[10] = {"zero", "ten", "twenty", "thirty", "forty", "fifty", "sixty", "seventy", "eighty", "ninety"};
string num_unit[7] = {"zero", "ten", "hundred", "thousand", "million", "billion", "trillion"};

string get_ans(long long n) {
    string ans = "";
    if(n >= 100) {
        ans += num[n / 100];
        ans += " ";
        ans += num_unit[2];
        ans += " ";
    }
    if(n % 100 > 0 && n % 100 <= 20) {
        ans += num[n % 100];
        ans += " ";
    }
    else {
        if((n % 100) / 10 > 0) {
            ans += num_ten[(n % 100) / 10];
            ans += " ";
        }
        if(n % 10 > 0) {
            ans += num[n % 10];
            ans += " ";
        }
    }

    return ans;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    /*/*
    for(int i = 120; i < 220; i++) {
        cout << get_ans(i) << "\n";
    }
    return 0;
    /**/

    cin >> a;

    if(a == 0) {
        cout << num[0];
        return 0;
    }

    int j = 0;
    for(long long i = a; i > 0; i /= 1000, j++) per_unit[j] = i % 1000;

    for(int i = 0; i < j; i++) {
        ans_per_unit[i] = get_ans(per_unit[i]);
        //cout << ans_per_unit[i] << "\n";
    }

    for(int i = j - 1; i >= 0; i--) {
        if(per_unit[i] == 0) continue;
        cout << ans_per_unit[i];
        if(i > 0) cout << num_unit[i + 2] << " ";
    }

    return 0;
}