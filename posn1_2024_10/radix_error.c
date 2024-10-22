#include <stdio.h>

int arr[10000];
char str[10000];

void a_to_dec(int a, int len) {
	long long n = 0, p = 1;
	int i, j;
	for(i = 0; i < len; i++) {
		n += arr[i] * p;
		arr[i] = 0;
		p *= a;
	}
	//printf("%d", n);
	for(i = 0, j = n; j > 0; i++, j /= 10) {
		arr[i] = j % 10;
		printf("%d ", arr[i]);
	}
}

void dec_to_b(int b, int len) {
	
}

int main() {
	
	int i, j, k, a, b, len;
	
	scanf("%d %d %s", &a, &b, str);
	
	for(len = 0; str[len] != 0; len++);
	
	for(i = 0, j = len - 1; j >= 0; i++, j--) {
		arr[i] = str[j] - '0';
	}
	
	a_to_dec(a, len);
	
	for(len = 0; str[len] != 0; len++);
	
	dec_to_b(b, len);
	
	return 0;
}
