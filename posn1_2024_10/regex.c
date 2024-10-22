#include <stdio.h>

char str[100], str2[100];

int main() {
	
	scanf("%[^\n]", str);
	puts(str);
	//str[0] = getchar();
	
	//scanf("%[^\n]", str);
	printf("%d\n", str[0]);
	puts(str);
	scanf("%s", str2);
	scanf("%s", str2);
	puts(str2);
	
	return 0;
}
