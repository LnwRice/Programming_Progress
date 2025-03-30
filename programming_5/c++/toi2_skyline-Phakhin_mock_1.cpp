#include "bits/stdc++.h"
using namespace std;
#define ii pair<int,int>
#define f first
#define s second
#define mp make_pair

int main() {
	int N;
	cin>>N;
	vector<int> A(256,0);
	while(N--){
	    int x,y,z;
	    cin>>x>>y>>z;
	    for(int i=x;i<z;i++)A[i]=max(A[i],y);
	}
	vector<ii> ans;
	int prev=0;
	for(int i=1;i<=256;i++){
	    if(A[i]!=prev){ans.push_back(mp(i,A[i])); prev=A[i];}
	}
	for(auto i:ans)cout<<i.f<<' '<<i.s<<' ';
	
}