#include <stdio.h>

char arr[200001];

int main() {
	
	int i, j, k, l, m, n, c;
	
	scanf("%s", arr);
	
	for(i = 0; arr[i+1] != 0; i++) {
		
		//printf("i = %d\n", i);
		
		k = i + 1;
		for(j = i; j >= 0; j--) {
			//printf("j = %d\n", j);
			//printf("k = %d\n", k);
			while(arr[j] == 1) {
				j--;
			}
			/*
			if(arr[j] == 1) {
				j--;
				printf("arr[j] == 1; j--, j = %d\n", j);
			}
			*/
			if(j == -1) {
				//printf("j == -1 -> break\n");
				break;
			}
			/*
			if(arr[k] == 1) {
				k++;
				printf("arr[k] == 1; k++, k = %d\n", k);
			}
			*/
			while(arr[k] == 1) {
				k++;
			}
			if(arr[k] == 0) {
				//printf("arr[k] == 0 -> break\n");
				break;
			}
			
			if(arr[j] == arr[k]) {
				//printf("arr[j] == arr[k] -> del\n");
				arr[j] = 1;
				arr[k] = 1;
			}
			else {
				//printf("arr[j] != arr[k] -> break\n");
				break;
			}
			
			k++;
		}
		/*
		for(l = 0; arr[l] != 0; l++) {
			printf("%c", arr[l]);
		}
		printf("\n");
		*/
	}
	
	for(i = 0; arr[i] != 0; i++) {
		if(arr[i] != 1) {
			printf("%c", arr[i]);
		}
	}
	
	return 0;
}
