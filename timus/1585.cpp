#include <stdio.h>

int E, L, M;

char t[1200], p[1200];

int main() {
	
	int i, n, j;
	
	scanf("%d", &n);
	
	for(i = 0; i < n; i++) {
		
		scanf("%s", t);
		
		if(t[0] == 'E') {
			E++;
		} else if(t[0] == 'L') {
			L++;
		} else {
			M++;
		}
		
		scanf("%s", p);
		
	}
	
	if(E > M && E > L) {
		printf("Emperor Penguin\n");
	} else if(L > E && L > M) {
		printf("Little Penguin\n");
	} else {
		printf("Macaroni Penguin\n");
	}
	
	return 0;
	
}
