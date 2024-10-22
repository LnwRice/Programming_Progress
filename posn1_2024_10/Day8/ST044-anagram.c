#include <stdio.h>

char str[10000], str2[10000];
int arr[30], arr2[30];

int main() {
	
	int i, j, k;
	
	scanf("%s %s", str, str2);
	
	for(i = 0; i < strlen(str); i++) {
		if(str[i] >= 'a' && str[i] <= 'z') {
			arr[str[i] - 'a']++;
		}
	}
	
	for(i = 0; i < strlen(str2); i++) {
		if(str2[i] >= 'a' && str2[i] <= 'z') {
			arr2[str2[i] - 'a']++;
		}
	}
	
	for(i = 0; i < 26; i++) {
		if(arr[i] != arr2[i]) {
			printf("no\n");
			return 0;
		}
	}
	printf("yes\n");
	
	return 0;
}
