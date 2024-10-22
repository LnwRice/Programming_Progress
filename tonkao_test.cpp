#include <stdio.h>

int t[2400];


void p(int index) {
	
	if(index >= n) {
		index = 1;
		p(index);
	}
	
	int m[2400], d;
	
	for(i = 1; i <= n; i++) {
		
		for(j = index; j <= n; j++) {
			
			d = t[i];
			t[i] = t[j];
			t[j] = d;
			
			p(index + 1);
			
		}
		
	}
	
	return;
	
}


int main() {
	
	int i, n, j, index;
	
	scanf("%d", &n);
	
	for(i = 1; i <= n; i++) {
		
		scanf("%d", &t[i]);
		//m[i] = t[i];
		
	}
	
	
	return 0;
	
}
