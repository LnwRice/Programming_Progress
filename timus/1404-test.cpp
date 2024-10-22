#include <stdio.h>

char arr[101];
int arr2[101];

int main() {
	
	int i, j, k, n, c, m, len;
	
	scanf("%s", arr);
	len = 0;
	
	//printf("%d", arr[0]);
	
	for(i = 0; arr[i] != 0; i++) {
		arr2[i] = arr[i] - 97;
		len++;
	}
	
	arr2[0] = arr2[0] + 5;
	
	for(i = 1; i < len; i++) {
		arr2[i] += arr2[i-1];
	}
	
	for(i = 0; i < len; i++) {
		arr2[i] = arr2[i] % 26;
		arr2[i] += 'a';
		printf("%c", arr2[i]);
	}
	
	
	
	return 0;
}