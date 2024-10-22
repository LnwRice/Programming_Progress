#include <stdio.h>

char arr[1000002], m[1000002];

int ans[1000002];

int main() {
	
	int i, j, k, l, n, c;
	
	scanf("%s", arr);
	scanf("%s", m);
	
	//A-Z = 65-90
	//a-z = 97-122
	//printf("%d %d", arr[0], m[0]);
	
	for(i = 0; arr[i] != 0; i++) {
		if(arr[i] < 95) {
			arr[i] = arr[i] + 32;
		}
		
		if(m[i] < 95) {
			m[i] = m[i] + 32;
		}
		
		//printf("%c %c\n", arr[i], m[i]);
		//printf("%d %d\n", arr[i]-96, m[i]-96);
		
		if(arr[i] - m[i] <= 9 && arr[i] - m[i] >= 0) {
			ans[i] = arr[i] - m[i];
		} 
		else if(arr[i] - m[i] <= 0 && m[i]-96 >= 18 && m[i] - 17 >= arr[i]) {
			ans[i] = arr[i] - m[i];
			ans[i] = ans[i] + 26;
		} 
		else {
			printf("R.I.P.");
			return 0;
		}
		
	}
	
	for(i = 0; arr[i] != 0; i++) {
		printf("%d", ans[i]);
	}
	
	return 0;
}
