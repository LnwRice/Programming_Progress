#include <iostream>
#include <string>
using namespace std;

string num[2][3], tmp;

long long arr[2], sum;
int len[2];

int check_num(string str) {
    if(str == "     |  |") return 1;
    else if(str == " _  _||_ ") return 2;
    else if(str == " _  _| _|") return 3;
    else if(str == "   |_|  |") return 4;
    else if(str == " _ |_  _|") return 5;
    else if(str == " _ |_ |_|") return 6;
    else if(str == " _   |  |") return 7;
    else if(str == " _ |_||_|") return 8;
    else if(str == " _ |_| _|") return 9;
    else if(str == " _ | ||_|") return 0;
    else {
        cout << "error";
        while(1);
    }
}

int main() {
    //ios::sync_with_stdio(false);
    //cin.tie(0);
    //cout.tie(0);

    int i, j, k, l, n;

    cin >> len[0] >> len[1];

    cin.ignore();
    for(i = 0; i < 3; i++) {
        getline(cin, num[0][i]);
    }
    for(i = 0; i < 3; i++) {
        getline(cin, num[1][i]);
    }

    for(k = 0; k < 2; k++) {
        for(i = 0; i < len[k]; i++) {
            tmp = "";
            for(l = 0; l < 3; l++) {
                for(j = i*4; j < i*4 + 3; j++) {
                    tmp += num[k][l][j];
                }
            }
            arr[k] *= 10;
            arr[k] += check_num(tmp);
            //cout << arr[k] << "\n";
        }
    }

    //cout << arr[0] << "\n" << arr[1] << "\n";
    cout << arr[0] + arr[1];

    return 0;
}

/*/*
4 3
         _   _ 
  | |_|  _|  _|
  |   | |_   _|
 _       _ 
  |   | |_ 
  |   | |_|
/**/