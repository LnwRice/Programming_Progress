#include <stdio.h>

int arr[5][5];
int get[5], lost[5], score[5], rating[5];

char name[5][21];

int main() {
	
	int i, j, k, m, n, M, d;
	
	for(i = 0; i < 4; i++) {
		scanf("%s", name[i]);
	}
	for(i = 0; i < 4; i++) {
		for(j = 0; j < 4; j++) {
			//printf("%d\n", j);
			scanf("%d", &arr[i][j]);
			get[i] += arr[i][j];
			lost[j] += arr[i][j];
		}
		//printf("%d\n", i);
	}
	
	for(i = 0; i < 4; i++) {
		for(j = 0; j < 4; j++) {
			if(i == j) {
				continue;
			}
			if(arr[i][j] > arr[j][i]) {
				score[i] += 3;
			}
			if(arr[i][j] == arr[j][i]) {
				score[i] += 1;
			}
		}
	}
	
	for(i = 0; i < 4; i++) {
		rating[i] = i;
	}
	
	for(i = 0; i < 4; i++) {
		for(j = i + 1; j < 4; j++) {
			if(score[rating[i]] < score[rating[j]]) {
				d = rating[i];
				rating[i] = rating[j];
				rating[j] = d;
			}
		}
	}
	
	for(i = 0, j = i+1; i < 3; i++, j++) {
		if(score[rating[i]] == score[rating[j]]) {
			if(get[rating[i]] - lost[rating[i]] < get[rating[j]] - lost[rating[j]]) {
				d = rating[i];
				rating[i] = rating[j];
				rating[j] = d;
			}
			else if(get[rating[i]] - lost[rating[i]] == get[rating[j]] - lost[rating[j]]) {
				if(get[rating[i]] < get[rating[j]]) {
					d = rating[i];
					rating[i] = rating[j];
					rating[j] = d;
				}
			}
		}
	}
	/*
	for(i = 0; i < 4; i++) {
		printf("%d ", get[i]);
	}
	printf("\n");
	for(i = 0; i < 4; i++) {
		printf("%d ", lost[i]);
	}
	printf("\n");
	for(i = 0; i < 4; i++) {
		printf("%d ", score[i]);
	}
	printf("\n");
	for(i = 0; i < 4; i++) {
		printf("%d ", rating[i]);
	}
	printf("\n");
	*/
	for(i = 0; i < 4; i++) {
		printf("%s ", name[rating[i]]);
		printf("%d\n", score[rating[i]]);
	}
	
	return 0;
}