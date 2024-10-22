#include <stdio.h>

#define MAX 100

char a[MAX], b[MAX], bin[MAX];
int ans;

int bin2dec(char *bin) {
	int i;
	int mul, len, dec;

	for(len = 0; bin[len] != 0; len++);

	dec = 0;
	for(i = len - 1, mul = 1; i >= 0; i--, mul *= 2) {
		dec += (bin[i] - '0') * mul;
	}
	return dec;
}

void dec2bin(int dec, char *bin) {
	int i;
	int mul, len;
	
	char tmp[MAX];
	
	for(len = 0, mul = 1; dec > 0; mul *= 2, len++) {
		tmp[len] = (dec % 2) + '0';
		dec /= 2;
	}
	
	for(i = 0; i < len; i++) {
		bin[len - i - 1] = tmp[i];
	}
	bin[len] = 0;
}

int main() {
	int dec_a, dec_b;
	
	scanf("%s %s", a, b);
	
	dec_a = bin2dec(a);
	dec_b = bin2dec(b);
	
	ans = dec_a + dec_b;
	if(ans % 2 == 0) {
		ans--;
	}
	
	//printf("%s => %d\n", a, dec_a);
	//printf("%s => %d\n", a, dec_b);
	//printf("ans = %d\n", ans);

	dec2bin(ans, bin);
	
	printf("%s\n", bin);
	
	return 0;
}

