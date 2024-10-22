#include <stdio.h>

int isChar(char str) {
	if((str >= 'a' && str <= 'z') || (str >= 'A' && str <= 'Z'))  {
		return 1;
	}
	return 0;
}
void showASCII(char str) {
	printf("%d", str);
}

int main(){
	char text[100];
	scanf("%s", text);
	int i;
	for(i = 0; text[i]!='\0';i++){
		if(isChar(text[i])){    //
			printf("%c ", text[i]);
			showASCII(text[i]);
			printf("\n");
		}
	}
}
