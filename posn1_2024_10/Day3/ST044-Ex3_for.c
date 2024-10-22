#include <stdio.h>

int main() {
	
	int i, c, total = 0;
	
	for(i = 0; i < 5; i++) {
		scanf("%d", &c);
		total += c;
	}
	
	printf("%d\n", total);
	
	return 0;
}
