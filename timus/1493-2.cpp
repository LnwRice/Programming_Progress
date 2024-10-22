#include <stdio.h>

char in[12];
int arr[12], arr_n[12], arr_p[12];

int main() {
	
	int i, j, k, m, c, sum1, sum2, p, n, a, b;
	
	scanf("%s", in);
	
	sum1 = 0;
	for(i = 0; i < 3; i++) {
		//printf("%c\n", arr[i]);
		sum1 = sum1 + in[i] - 48;
		arr[i] = in[i] - 48;
		arr_n[i] = arr[i];
		arr_p[i] = arr[i];
	}
	//printf("%d", sum1);
	
	sum2 = 0;
	for(i = 3; i < 6; i++) {
		//printf("%c\n", arr[i]);
		sum2 = sum2 + in[i] - 48;
		arr[i] = in[i] - 48;
		arr_n[i] = arr[i];
		arr_p[i] = arr[i];
	}
	//printf("%d", sum2);
	
	//next
	arr_n[5]++;
	for(i = 5; i >= 0; i--) {
		/*
		if(arr_n[i] == 9) {
			arr_n[i]++;
		}
		*/
		if(arr_n[i] == 10) {
			arr_n[i] = 0;
			arr_n[i-1]++;
		}
	}
	a = 0;
	b = 0;
	for(i = 0; i < 6; i++) {
		if(i < 3) {
			a = a + arr_n[i];
		}
		else {
			b = b + arr_n[i];
		}
	}
	/*
	for(i = 0; i < 6; i++) {
		printf("%d ", arr_n[i]);
	}
	printf("\na = %d, b = %d\n", a, b);
	*/
	if(a == b) {
		printf("Yes");
		return 0;
	}
	
	
	//previous
	arr_p[5]--;
	for(i = 5; i >= 0; i--) {
		/*
		if(arr_p[i] == 0) {
			arr_p[i-1]--;
			arr_p[i] = 9;
		}
		*/
		if(arr_p[i] == -1) {
			arr_p[i] = 9;
			arr_p[i-1]--;
		}
	}
	a = 0;
	b = 0;
	for(i = 0; i < 6; i++) {
		if(i < 3) {
			a = a + arr_p[i];
		}
		else {
			b = b + arr_p[i];
		}
	}
	
	if(a == b) {
		printf("Yes");
		return 0;
	}
	
	printf("No");
	
	return 0;
}
