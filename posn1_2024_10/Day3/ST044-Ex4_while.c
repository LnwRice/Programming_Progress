#include <stdio.h>

int main() {
	
	int c, i = 0, total = 0;
	
	while(1) {
		scanf("%d", &c);
		if(c <= 0) {
			break;
		}
		total += c;
	}
	
	printf("%d\n", total);
	
	return 0;
}
