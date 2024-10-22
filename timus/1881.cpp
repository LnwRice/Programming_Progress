#include <stdio.h>

char str[101];

int arr[10001];

int line[10001];

int main() {
	
	int i, j, k, h, w, n, c, ans;
	
	scanf("%d %d %d", &h, &w, &n);
	
	for(i = 1; i <= n; i++) {
		scanf("%s", str);
		for(j = 0; str[j] != 0; j++) {
			arr[i]++;
			str[j] = 0;
		}
		//printf("%d", arr[i]);
	}
	/*
	for(i = 1; arr[i] != 0; i++) {
		printf("%d\n", arr[i]);
	}
	printf("\n");
	*/
	c = 0;
	for(i = 1; i <= n; i++) {
		j = 1;
		while(i <= n) {
			if(line[j] == 0) {
				line[j] = line[j] + arr[i];
				i++;
			}
			else if(line[j] + arr[i] + 1 <= w){
				line[j] = line[j] + arr[i] + 1;
				i++;
			}
			else {
				j++;
			}
		}
	}
	/*
	for(i = 1; line[i] != 0; i++) {
		printf("%d\n", line[i]);
	}
	printf("\n");
	*/
	ans = j / h;
	if(j % h != 0) {
		ans++;
	}
	
	printf("%d\n", ans);
	
	return 0;
}
