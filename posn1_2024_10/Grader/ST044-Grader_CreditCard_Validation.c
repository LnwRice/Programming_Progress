#include <stdio.h>

char arr[100], rev[100];

int main() {
	
	int i, j, k, len, total = 0;
	
	scanf("%s", arr);
	for(len = 0; arr[len] != 0; len++);
	
	if(len != 16) {
		printf("INVALID");
		//printf("%d", len);
		return 0;
	}
	
	for(i = len-1, j = 0; i >= 0; i--, j++) {
		rev[i] = arr[j] - '0';
	}
	
	for(i = 0; i < len; i++) {
		if((i + 1) % 2 == 0) {
			rev[i] *= 2;
		}
		if(rev[i] > 9) {
			total += rev[i] % 10;
			total += rev[i] / 10;
		}
		else {
			total += rev[i];
		}
	}
	
	if(total % 10 == 0) {
		printf("VALID");
	}
	else {
		printf("INVALID");
	}
	
	
	return 0;
}
