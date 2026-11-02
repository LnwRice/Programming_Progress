#include <iostream>
#include <string>
using namespace std;

string str;

int main() {
    
 	int i, n;   
    
    cin >> n;
    
    for(i = 0; i < n; i++) {
    	getline(cin, str);
        cout << str << "\n";
    }
    
    return 0;
}