#include <stdio.h>

int a[10] = {0, 0, 0, 0, 0, 0, 4, 2, 4, 0};
int b[10] = {0, 0, 0, 0, 0, 0, 9, 7, 9, 5};
int t[10];

int main() {
	
	int i, j, k, c = 0;
	int *p = &a[9], *q = &b[9];
	int *tmp = &t[9];
	
	for(i = 0; i < 9; i++) {
		*(tmp - i) += *(p - i) + *(q - i);
		if(*(tmp-i) >= 10) {
			*(tmp-i-1) += (*(tmp-i)) / 10;
			*(tmp-i) %= 10;
		}
	}
	
	for(i = 9; i >= 0; i--) {
		if(*(tmp - i) != 0 || c == 1) {
			c = 1;
			printf("%d", *(tmp - i));
		}
	}
	
	
	return 0;
}
