#include <stdio.h>
#include <string.h>
#include<math.h>

int main() {
	
	char a[1000000];
	scanf("%s", a);
	
	int len = strlen(a);
	int i,sum=0;
	for(i = 0; i < len; i++){
		sum += a[i] - '0';
	}
	
	if(sum%3==0){
		printf("0");
	} else if(sum%3==1){
		printf("1");
	} else{
		printf("2");
	}
	
	
	int s1,s2=0;
	int ab;
	if(len<3){
		
		ab = atoi(a);
		printf(" %d", ab%11);
		return 0;
	}
	for(i=0;i<len;i++){
		if(i%2==1){
			s1+= a[i]-'0';
		}else{
			s2+=a[i]-'0';
		}
	}
	ab = abs(s1-s2);
	printf(" %d", ab%11);
	
	
	
	
	return 0;
}
