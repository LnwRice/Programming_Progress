#include <stdio.h>

char arr[101], real[101];
int arr2[101];

int main() {
	
	int i, j, k, c, len;
	
	len = 0;
	
	scanf("%s", arr);
	
	for(i = 0; arr[i] != 0; i++) {
		arr2[i] = arr[i] - 97;
		len++;
	}
	
	//printf("%d\n", len);
	
	if(arr2[0] < 5) {
		arr2[0] += 26;
	}
	
	real[0] = arr2[0] - 5;
	real[0] = real[0] + 'a';
	//printf("%c", real[0]);
		
	for(i = 1; i < len; i++) {
		while(arr2[i] < arr2[i-1]) {
			arr2[i] += 26;
		}
		
		real[i] = arr2[i] - arr2[i-1];
		real[i] = real[i] + 'a';
	}
	/*
	for(i = 0; i < len; i++) {
		printf("%c", real[i]);
	}
	*/
	printf("%s\n", real);
	
	return 0;
}