#include <stdio.h>
#include <string.h>

char arr[1000];
int tmp[1000], n = 0;

void a_to_dec() {
	int i, j, k, p = 1, len = strlen(arr);
	for(i = 0; i < len; i++, p *= 16) {
		n += tmp[i] * p;
	}
	//printf("%d\n", n);
}

int dec_to_b(int a, int dec) {
	int i, j, k;
	for(i = dec, j = 0; i > 0; i /= a, j++) {
		tmp[j] = i % a;
	}
	return j;
}

void clear(int len) {
	int i;
	for(i = 0; i < len; i++) {
		tmp[i] = 0;
	}
}

int main() {
	
	int i, j, k, a, len, dec;
	
	scanf("%s", arr);
	
	for(i = 0, j = strlen(arr) - 1; arr[i] != 0; i++, j--) {
		if(arr[j] >= 'A' && arr[j] <= 'Z') {
			tmp[i] = arr[j] - 'A' + 10;
		}
		else if(arr[j] >= '0' && arr[j] <= '9') {
			tmp[i] = arr[j] - '0';
		}
	}
	
	a_to_dec();
	len = dec_to_b(2, n);
	
	for(i = len - 1; i >= 0; i--) {
		printf("%d", tmp[i]);
	}
	printf("\n");
	clear(len);
	
	len = dec_to_b(8, n);
	
	for(i = len - 1; i >= 0; i--) {
		printf("%d", tmp[i]);
	}
	printf("\n");
	clear(len);
	
	return 0;
}
