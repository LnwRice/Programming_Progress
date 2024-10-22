#include <stdio.h>

char str[100];
int arr[1000];
int tmp[1000];
int i, j, k, l;


int main(){
	
	int sum = 0, c = 0;
	
	for(i = 0, j = 0; j < 6; i++) {
		/*
		str[i] = getchar();
		if(str[i] == '}') {
			break;
		}
		*/
		scanf("%d", &arr[j]);
		sum += arr[j];
		j++;
	}
	
	sum /= 3;
	
	for(i = 0; i < 6; i++) {
		if(tmp[i] == 1) {
			continue;
		}
		for(j = i + 1; j < 6; j++) {
			if(tmp[j] == 1) {
				continue;
			}
			if(arr[i] + arr[j] == sum) {
				tmp[i] = 1;
				tmp[j] = 1;
				c++;
				printf("Person %d: %d, %d", c, arr[i], arr[j]);
				if(c < 3) {
					printf("\n");
				}
			}
		}
	}
	return 0;
}
