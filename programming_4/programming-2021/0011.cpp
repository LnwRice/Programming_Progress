#include <stdio.h>

int a[12], b[50];

int main() {
	
	int i, c;
	
	for(i = 0; i < 10; i++) {
		scanf("%d", &a[i]);
		a[i] = a[i] % 42;
		b[a[i]]++;
	}
	
	c = 0;
	
	for(i = 0; i < 42; i++) {
		if(b[i] != 0) {
			c++;
		}
	}
	
	printf("%d", c);
	
	return 0;
	
}
