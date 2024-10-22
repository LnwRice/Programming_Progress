//n / 2 + 1
#include <stdio.h>

int table[200];

int main() {
	
	int i, n, j, a, ans;
	
	scanf("%d", &n);
	
	for(i = 0; i < n; i++) {
		
		scanf("%d", &table[i]);
		
	}
	
	for(i = 0; i < n; i++) {
		
		for(j = i; j < n; j++) {
			
			if(table[i] > table[j]) {
				a = table[i];
				table[i] = table[j];
				table[j] = a;
			}
			
		}
		
	}
	
	ans = 0;
	
	for(i = 0; i < n/2 + 1; i++) {
		
		ans = ans + table[i] / 2 + 1;
		
	}
	
	if(n <= 2) {
		printf("%d\n", table[0] / 2 + 1);	
	}
	else {
		printf("%d\n", ans);
	}
	
	return 0;
	
}
