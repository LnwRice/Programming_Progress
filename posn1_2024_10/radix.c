#include <stdio.h>

int arr[100000];
char str[100000];

int a_to_dec(int a, int len) {
	int i, j, k;
	long long p = 1, n = 0;
	
	for(i = 0; i < len; i++) {
		n += arr[i] * p;
		arr[i] = 0;
		p *= a;
	}
	
	return n;
	
}

int dec_to_b(int b, long long n) {
	int i, j, k;
	for(i = 0; n > 0; i++, n /= b) {
		arr[i] = n % b;
	}
	return i;
}

int main() {
	
	int i, j, k, a, b, len;
	long long n;
	
	scanf("%d %d %s", &a, &b, str);
	
	for(len = 0; str[len] != 0; len++);
	for(i = 0, j = len - 1; i < len; i++, j--) {
		if(str[i] >= 'A' && str[i] <= 'Z') {
			arr[i] = str[i] - 'A' + 10;
		}
		else if(str[i] >= '0' && str[i] <= '9') {
			arr[i] = str[j] - '0';
		}
		else {
			printf("Invalid input\n");
			return 0;
		}
		if(arr[i] >= a) {
			printf("Invalid input\n");
			return 0;
		}
	}
	
	n = a_to_dec(a, len);
	
	//printf("%lld", n);
	
	len = dec_to_b(b, n);
	
	for(i = len - 1; i >= 0; i--) {
		if(arr[i] >= 10) {
			printf("%c", arr[i] - 10 + 'A');
			continue;
		}
		printf("%d", arr[i]);
	}
	
	return 0;
}
