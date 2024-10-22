#include <stdio.h>

int arr[101];
int tmp[3] = {6, 9, 20};

int main() {
	
	int i, j, k, n, c = 0;
	
	scanf("%d", &n);
	
	for(i = 0; ; i++) {
		for(j = 0; ; j++) {
			for(k = 0; ; k++) {
				if((tmp[0] * i) + (tmp[1] * j) + (tmp[2] * k) > 100) {
					break;
				}
				arr[(tmp[0] * i) + (tmp[1] * j) + (tmp[2] * k)]++;
			}
			if((tmp[0] * i) + (tmp[1] * j) + (tmp[2] * 0) > 100) {
				break;
			}
		}
		if((tmp[0] * i) + (tmp[1] * 0) + (tmp[2] * 0) > 100) {
			break;
		}
	}
	
	for(i = 1; i <= n; i++) {
		if(arr[i] > 0) {
			printf("%d\n", i);
			c++;
		}
	}
	
	if(c == 0) {
		printf("no");
	}
	
	return 0;
}