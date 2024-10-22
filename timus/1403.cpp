#include <stdio.h>

int table[20][2000], d[120000], o[120000], so[120000];

int main() {
	
	int n, i, j, a;
	
	scanf("%d", &n);
	
	for(i = 1; i <= n; i++) {
		for(j = 1; j <= 2; j++) {
			scanf("%d", &table[j][i]);
		}
	}
	j = 0;
	for(i = 1; i <= n; i++) {
		
		if(d[table[1][i]] < table[2][i]) {
			d[table[1][i]] = table[2][i];
			o[table[1][i]] = i;
		}
		
	}
	
	for(i = 1; i <= 100000; i++) {
		
		if(o[i] != 0) {
		
			so[j] = o[i];
			j++;
		
		}
		
	}
	
	printf("%d\n", j);
	
	for(i = 0; i < j; i++) {
		
		if(so[i] != 0) {
		
			printf("%d ", so[i]);
		
		}
		
	}
	
	return 0;
	
}
