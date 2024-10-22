#include <stdio.h>

int t[12], t0[12], t2[12];

int main() {
	
	int i, j, n;
	
	for(i = 0; i < 6; i++) {
	
		scanf("%c", &t[i]);
		
		t[i] = t[i] - 48;
		
		t0[i] = t[i];
		t2[i] = t[i];
		
		//printf("%d ", t[i]);
	
	}
	
	
	
	return 0;
	
}
