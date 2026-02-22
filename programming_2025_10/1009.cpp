#include <iostream>
#include <string>
using namespace std;

string num[10][3] = {
    {
        " _ ",
        "| |",
        "|_|"
    },
    {
        "   ",
        "  |",
        "  |"
    },
    {
        " _ ",
        " _|",
        "|_ "
    },
    {
        " _ ",
        " _|",
        " _|"
    },
    {
        "   ",
        "|_|",
        "  |"
    },
    {
        " _ ",
        "|_ ",
        " _|"
    },
    {
        " _ ",
        "|_ ",
        "|_|"
    },
    {
        " _ ",
        "  |",
        "  |"
    },
    {
        " _ ",
        "|_|",
        "|_|"
    },
    {
        " _ ",
        "|_|",
        " _|"
    },
};

string str[3], str2[3];

void show_tmp(string tmp[3]) {
    int i, j;
    for(i = 0; i < 3; i++) {
        //cout << tmp[i] << "\n";
        //cout << tmp[i].length() << "\n";
        for(auto it = tmp[i].begin(); it < tmp[i].end(); it++) {
            if(*it == ' ') cout << "-";
            else cout << *it;
        }
        cout << "\n";
    }
    //cout << "\n";
}
void fill_tmp(string tmp[3]) {
    int i, j;
    for(i = 0; i < 3; i++) {
        int c = tmp[i].length();
        for(j = 3 - c; j > 0; j--) {
            tmp[i] += " ";
        }
    }
}

int main() {
    //ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int i, j, k, n, m, a = 0, b = 0;

    cin >> n >> m;
    cin.ignore();

    for(i = 0; i < 3; i++) {
        getline(cin, str[i]);
        //cout << str[i] << "\n";
    }
    for(i = 0; i < 3; i++) {
        getline(cin, str2[i]);
    }

    for(i = 0; i < n; i++) {
        string tmp[3] = {"", "", ""};
        for(j = 0; j < 3; j++) {
            int curi = (i*4) + j;
            for(k = 0; k < 3; k++) {
                tmp[k] += str[k][curi];
            }
        }
        //fill_tmp(tmp);
        //show_tmp(tmp);

        for(j = 0; j < 10; j++) {
            //show_tmp(tmp);
            //show_tmp(num[j]);
            //cout << "\n" << "******" << "\n";

            int c = 1;
            for(k = 0; k < 3; k++) {
                if(tmp[k] != num[j][k]) {
                    c = 0;
                    break;
                }
            }

            //if(tmp == num[j]) {
            if(c) {
                //std::cout << "Rice\n";
                a *= 10;
                a += j;
                break;
            }
        }
    }

    for(i = 0; i < m; i++) {
        string tmp[3] = {"", "", ""};
        for(j = 0; j < 3; j++) {
            int curi = (i*4) + j;
            for(k = 0; k < 3; k++) {
                tmp[k] += str2[k][curi];
            }
        }

        for(j = 0; j < 10; j++) {
            int c = 1;
            for(k = 0; k < 3; k++) {
                if(tmp[k] != num[j][k]) {
                    c = 0;
                    break;
                }
            }

            if(c) {
                b *= 10;
                b += j;
                break;
            }
        }
    }

    cout << a + b;

    return 0;
}

/*/*

4 2
         _      
  | |_|   | |_| 
  |   |   |   | 
        
|_|   | 
  |   | 

/**/