#include <stdio.h>

char name[5][30];
int arr[5][5];
int score[5], team[5];
int get[5], lose[5];

void swap(int a, int b) {
	int c;
	c = score[a];
	score[a] = score[b];
	score[b] = c;
	c = team[a];
	team[a] = team[b];
	team[b] = c;
}

int main() {
	
	int i, j, k, n, m, c;
	n = 4;
	
	for(i = 0; i < n; i++) {
		scanf("%s", name[i]);
		team[i] = i;
	}
	
	for(i = 0; i < n; i++) {
		for(j = 0; j < n; j++) {
			scanf("%d", &arr[i][j]);
		}
	}
	
	for(i = 0; i < n; i++) {
		for(j = 0; j < n; j++) {
			get[i] += arr[i][j];
			lose[i] += arr[j][i];
		}
	}
	/*
	for(i = 0; i < n; i++) {
		printf("%d %d\n", get[i], lose[i]);
	}
	*/
	for(i = 0; i < n; i++) {
		for(j = i + 1; j < n; j++) {
			if(i == j) {
				continue;
			}
			if(arr[i][j] == arr[j][i]) {
				score[i]++;
				score[j]++;
			}
			else if(arr[i][j] > arr[j][i]) {
				score[i] += 3;
			}
			else {
				score[j] += 3;
			}
		}
	}
	
	for(i = 0; i < n; i++) {
		for(j = i + 1; j < n; j++) {
			if(score[i] < score[j]) {
				swap(i, j);
			}
			else if(score[i] == score[j]) {
				if((get[i] - lose[i]) == (get[j] - lose[j])) {
					if(get[i] < get[j]) {
						swap(i, j);
					}
				}
				else if((get[i] - lose[i]) < (get[j] - lose[j])) {
					swap(i, j);
				}
			}
		}
	}
	
	for(i = 0; i < n; i++) {
		printf("%s %d\n", name[team[i]], score[i]);
	}
	
	return 0;
}
