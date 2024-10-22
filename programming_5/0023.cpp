#include <stdio.h>

int arr[13];

int main() {
	
	int i, j, k, c, d, m, sum;
	
	scanf("%d %d", &d, &m);
	
	arr[1] = 31;
	arr[2] = 28;
	arr[3] = 31;
	arr[4] = 30;
	arr[5] = 31;
	arr[6] = 30;
	arr[7] = 31;
	arr[8] = 31;
	arr[9] = 30;
	arr[10] = 31;
	arr[11] = 30;
	arr[12] = 31;
	
	sum = d;
	for(i = 1; i < m; i++) {
		sum += arr[i];
	}
	
	if(sum % 7 == 1) {
		printf("Thursday");
	}
	else if(sum % 7 == 2) {
		printf("Friday");
	}
	else if(sum % 7 == 3) {
		printf("Saturday");
	}
	else if(sum % 7 == 4) {
		printf("Sunday");
	}
	else if(sum % 7 == 5) {
		printf("Monday");
	}
	else if(sum % 7 == 6) {
		printf("Tuesday");
	}
	else {
		printf("Wednesday");
	}
	
	return 0;
}