#include <stdio.h>
#include <string.h>

char arr[101];
int tmp[11];

int main() {
	
	int i, j, k, n, a, b, len;
	
	gets(arr);
	a = arr[0];
	b = arr[strlen(arr) - 1];
	len = strlen(arr);
	if(a >= 'a' && a <= 'z') {
		a = a - 'a' + 'A';
	}
	
	if(b >= 'a' && b <= 'z') {
		b = b - 'a' + 'A';
	}
	for(i = 0; i < 10; i++) {
		arr[i] = i;
		if(i % 2 == 0) {
			arr[i] += a;
		}
		else {
			arr[i] = b-arr[i];
		}
		arr[i] %= len;
		if(arr[i] > 9) {
			arr[i] %= 10;
		}
	}
	
	for(i = 2; i < 8; i++) {
		printf("%d ", arr[i]);
	}
	
	return 0;
}
