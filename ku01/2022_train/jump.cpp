#include <stdio.h>

char table[240];

int main() {
	
	int L, M, i, a, b, m;
	
	m = 9999;
	
	scanf("%d", &L);
	
	for(i = 1; i <= L; i++) {
		
		scanf("%c", &table[i]);
		
		if(table[i] == '#') {
			a = i;
			b = L - i;
			M = a;
			if(M < b) {
				M = b;
			}
			if(m > M) {
				m = M;
			}
		}
		
	}
	
	printf("%d", m);
	
	return 0;
	
}
