#include <iostream>
#include <map>
#include <vector>
#include <string>
using namespace std;

map<string, vector<string>> arr;
map<string, int> animal_index;
vector<string> v;

string inp, a, b;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int i;
    int last_index = 0;
    while(getline(cin, inp)) {
        if(inp == "x") break;

        a = ""; 
        b = "";
        int len = inp.length();
        for(i = 0; ; i++) {
            if(inp[i] == ' ') break;
            a += inp[i];
        }
        i++;
        for( ; i < len; i++) {
            b += inp[i];
        }
        if(animal_index.find(b) == animal_index.end()) {
            animal_index[b] = last_index;
            last_index++;
        }

        arr[b].push_back(a);
    }

    v.resize(last_index);

    for(auto a : animal_index) {
        string animal = a.first;
        int ind = a.second;
        v[ind] = animal;
    }

    for(i = 0; i < last_index; i++) {
        cout << v[i] << ": ";
        for(auto a : arr[v[i]]) {
            cout << a << " ";
        }
        cout << "\n";
    }

    return 0;
}