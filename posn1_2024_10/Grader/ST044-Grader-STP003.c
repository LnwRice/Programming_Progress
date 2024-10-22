#include <stdio.h>
#include <string.h>

char str[100];
char arr[3][100];

int main() {
	
	int i, j, k;
	scanf("%s", str);
	
	for(i = 0; str[i] != 0; i++) {
		if(str[i] < '1' || str[i] > '6') {
			for(j = 0; j < 3; j++) {
				arr[2][3*i+j] = '_';
			}
		}
		if(str[i] == '1') {
			arr[1][3*i+1] = '*';
		}
		else if(str[i] == '2') {
			arr[0][3*i+1] = '*';
			arr[2][3*i+1] = '*';
		}
		else if(str[i] == '3') {
			arr[0][3*i] = '*';
			arr[1][3*i+1] = '*';
			arr[2][3*i+2] = '*';
		}
		else if(str[i] == '4') {
			arr[0][3*i] = '*';
			arr[0][3*i+2] = '*';
			arr[2][3*i] = '*';
			arr[2][3*i+2] = '*';
		}
		else if(str[i] == '5') {
			arr[0][3*i] = '*';
			arr[0][3*i+2] = '*';
			arr[1][3*i+1] = '*';
			arr[2][3*i] = '*';
			arr[2][3*i+2] = '*';
		}
		else if(str[i] == '6') {
			arr[0][3*i] = '*';
			arr[0][3*i+2] = '*';
			arr[1][3*i] = '*';
			arr[1][3*i+2] = '*';
			arr[2][3*i] = '*';
			arr[2][3*i+2] = '*';
		}
	}
	
	for(i = 0; i < 3; i++) {
		for(j = 0; j < 3*strlen(str); j++) {
			if(arr[i][j] == 0) {
				printf(" ");
			}
			else {
				printf("%c", arr[i][j]);
			}
			if(j % 3 == 2) {
				printf(" ");
			}
		}
		printf("\n");
	}
	
	
	return 0;
}
