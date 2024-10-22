#include <stdio.h>

int arr[10000];
char str[10000];

int main() {
	
	int i, j, k, len;
	
	scanf("%s", str);
	for(i = 0; str[i] != 0; i++) {
		arr[str[i] - 'a']++;
	}
	
	for(i = 0; i < 33; i++) {
		if(arr[i] > 0) {
			printf("%d", arr[i]);
		}
	}
	
	
	return 0;
}
