#include <stdio.h>
#include <string.h>

char arr[1000];
int tmp[1000];

int dec_to_a(int a, int dec) {
	int i, j, k;
	for(i = dec, j = 0; i > 0; i /= a, j++) {
		tmp[j] = i % a;
	}
	
	return j;
}

int main() {
	
	int i, j, k, a, len, dec;
	
	scanf("%d", &a);
	if(a < 2 || a > 16) {
		printf("error");
		return 0;
	}
	scanf("%d", &dec);
	if(dec < 0) {
		dec -= 2 * dec;
	}
	
	len = dec_to_a(a, dec);
	
	for(i = len - 1; i >= 0; i--) {
		if(tmp[i] > 9) {
			printf("%c", tmp[i] - 10 + 'A');
			continue;
		}
		printf("%d", tmp[i]);
	}
	
	return 0;
}
