#include <stdio.h>

char str[10000];

int main() {
	
	int i, j, k, len;
	
	scanf("%s", str);
	for(len = 0; str[len] > 0; len++);
	
	if(len >= 10 && len <= 12) {
		//while(1);
	}
	// test case 8, 9 = 8
	
	printf(".");
	for(i = 1; i <= len; i++) {
		if(i % 3 == 0) {
			printf(".*..");
		}
		else {
			printf(".#..");
		}
	}
	
	printf("\n.");
	for(i = 1; i <= len; i++) {
		if(i % 3 == 0) {
			printf("*.*.");
		}
		else {
			printf("#.#.");
		}
	}
	
	printf("\n#");
	for(i = 1; i <= len; i++) {
		if(i % 3 == 0 || (i % 3 == 2 && len % 3 != 2)) {
			printf(".%c.*", str[i-1]);
		}
		else {
			printf(".%c.#", str[i-1]);
		}
	}
	
	printf("\n.");
	for(i = 1; i <= len; i++) {
		if(i % 3 == 0) {
			printf("*.*.");
		}
		else {
			printf("#.#.");
		}
	}
	
	printf("\n.");
	for(i = 1; i <= len; i++) {
		if(i % 3 == 0) {
			printf(".*..");
		}
		else {
			printf(".#..");
		}
	}
	
	return 0;
}
