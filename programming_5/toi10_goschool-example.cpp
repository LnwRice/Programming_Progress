#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define endl '\n'
ll dp[51][51],g[51][51];


int main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);

    int n,m,k;
    cin >> n >>m >>k;

    while(k--){
        int x,y;
        cin >> x >> y;
        g[y][x] = 1;
    }
    dp[1][1] = 1;
    for(int i = 1 ; i <= m; ++i){
        for(int j = 1 ; j <= n ; ++j){
            if(g[i][j] == 0){
                 if (g[i-1][j] != -1) dp[i][j] += dp[i-1][j];
                 if (g[i][j-1] != -1) dp[i][j] += dp[i][j-1];

            }
        }
    }
    cout<<dp[m][n];


    return 0;
}