#include <stdio.h>

char arr[200001], str[200001];

int main() {
	
	int i, j, k, l, m, n, c;
	
	scanf("%s", arr);
	
	c = 0;
	j = 1;
	k = 2;
	for(i = 0; arr[i+1] != 0; i++) {
		
		if(arr[i] == arr[i+1]) {
			arr[i] = '-';
			arr[i+1] = '-';
			if(c == 0) {
				j = i;
				k = i+2;
			}
			else {
				k = i+2;
			}
			c++;
		}
		
		while(arr[j] == '-') {
			j--;
			if(j == -1) {
				j = i;
				break;
			}
		}
		while(arr[k] == '-') {
			k++;
			if(arr[k] == 0) {
				k = i+1;
				break;
			}		
		}
		
		if(arr[j] == arr[k]) {
			arr[j] = '-';
			arr[k] = '-';
		}
		/*
		for(l = 0; arr[l] != 0; l++) {
			printf("%c", arr[l]);
		}
		printf("\n");
		*/
	}
	
	j = 0;
	for(i = 0; arr[i] != 0; i++) {
		if(arr[i] != '-') {
			str[j] = arr[i];
			j++;
		}
	}
	
	
	
	for(i = 0; arr[i] != 0; i++) {
		if(arr[i] != '-') {
			printf("%c", arr[i]);
		}
	}
	printf("\n");
	
	return 0;
}
