#include <stdio.h>

char arr[120];

int main() {
	
	int i, j, n, m, c, k;
	
	char a;
	
	//gets(arr);
	
	scanf("%[^\n]%*c", arr);
	
	for(i = 0; arr[i] != 0; i++) {
		printf("%c", arr[i]);
		if(arr[i] == 'a' || arr[i] == 'e' || arr[i] == 'i' || arr[i] == 'o' || arr[i] == 'u') {
			i = i + 2;
		}
	}
	
	return 0;
}
