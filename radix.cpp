#include <stdio.h>

int arr[100000];
char str[100000];

long long a_to_dec(int a, int len) {
	long long n = 0, p = 1;
	int i, j, k;
	for(i = 0; i < len; i++) {
		n += arr[i]*p;
		arr[i] = 0;
		p *= a;
	}
	return n;
}

int dec_to_b(int b, long long n) {
	int i, j, k;
	for(i = 0; n > 0; i++) {
		arr[i] = n % b;
		n /= b;
	}
	return i;
}

int main() {
	
	int i, j, k, a, b, len;
	long long n;
	
	scanf("%d %d %s", &a, &b, str);
	
	for(len = 0; str[len] != 0; len++);
	
	for(i = 0, j = len - 1; i < len; i++) {
		if(str[i] >= 'A' && str[i] <= 'Z') {
			arr[i] = str[j] - 'A';
			continue;
		}
		arr[i] = str[j] - '0';
	}
	
	n = a_to_dec(a, len);
	
	//printf("%lld\n", n);
	
	len = dec_to_b(b, n);
	
	for(i = len-1; i >= 0; i--) {
		if(arr[i] >= 0 && arr[i] < 10) {
			printf("%d", arr[i]);
		}
		else if(arr[i] >= 10) {
			printf("%c", arr[i]-10+'A');
		}
	}
	
	
	return 0;
}
