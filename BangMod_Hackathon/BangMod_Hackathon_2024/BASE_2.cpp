#include <stdio.h>

#define MAX 1000

char a[MAX], b[MAX], bin[MAX];

long long bin2dec(long long from, char *bin) {
	int i;
	long long mul, len, dec;

	for(len = 0; bin[len] != 0; len++);

	dec = 0;
	for(i = len - 1, mul = 1; i >= 0; i--, mul *= from) {
		if(bin[i] <= '9') {
			dec += (bin[i] - '0') * mul;
		}
		else {
			dec += (bin[i] - 'A' + 10) * mul;
		}
	}
	return dec;
}

void dec2bin(long long to, long long dec, char *bin) {
	int i;
	long long mul, len;
	
	char tmp[MAX];
	
	for(len = 0; len == 0 || dec > 0; len++) {
		tmp[len] = (dec % to);
		if(tmp[len] <= 9) {
			tmp[len] += '0';
		}
		else {
			tmp[len] += 'A' - 10;
		}
		dec /= to;
	}
	
	for(i = 0; i < len; i++) {
		bin[len - i - 1] = tmp[i];
	}
	bin[len] = 0;
}

int main() {
	long long dec_a, from, to;
	
	scanf("%s %lld %lld", a, &from, &to);
	
	int len, tmp;
	for(len = 0; a[len] != 0; len++) {
		if(a[len] >= '0' && a[len] <= '9') {
			tmp = a[len] - '0';
		} else if(a[len] >= 'A' && a[len] <= 'Z') {
			tmp = a[len] - 'A' + 10;
		} else {
			printf("error\n");
			return 0;
		}
		if(tmp >= from) {
			printf("error\n");
			return 0;
		}
	}
	
	if(from < 2 || from > 36 || to < 2 || to > 36) {
		printf("error\n");
		return 0;		
	}

	dec_a = bin2dec(from, a);
	
	//printf("%s => %d\n", a, dec_a);

	dec2bin(to, dec_a, bin);
	
	printf("%s\n", bin);
	
	return 0;
}

