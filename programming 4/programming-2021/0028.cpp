#include <stdio.h>

int table[10][10], score[10], sort_score[10], sort_name[10];

char name[10][32], name2[32];

int main() {
	
	int i, j, M, team_M_0, team_M_1, team_M_2, team_M_3, score_door1, score_door0, m, a, hit_door0, hit_door1, k, l;
	
	scanf("%s %s %s %s", name[0], name[1], name[2], name[3]);
	/*
	for(i = 0; i < 20; i++) {
		if('A' <= name[0][i] <= 'Z' || 'a' <= name[0][i] <= 'z') {
			printf("%c", name[0][i]);
		}
	}
	*/
	sort_name[1] = 1;
	sort_name[2] = 2;
	sort_name[3] = 3;
	
	for(i = 0; i < 4; i++) {
		for(j = 0; j < 4; j++) {
			scanf("%d", &table[i][j]);
		}
	}
	
 	for(i = 0; i < 4; i++) {
		for(j = 0; j < 4; j++) {
			if(table[i][j] < table[j][i]) {
				//printf("%d ", score[i]);
			}
			else if(table[i][j] == table[j][i]) {
				score[i] = score[i] + 1;
				//printf("%d ", score[i]);
			}
			else if(table[i][j] > table[j][i]) {
				score[i] = score[i] + 3;
				//printf("%d ", score[i]);
			}
		}
	}
	
	for(i = 0; i < 4; i++) {
		score[i] = score[i] - 1;
	}
	
	for(i = 0; i < 4; i++) {
		for(j = i + 1; j < 4; j++) {
			if(score[i] < score[j]) {
				a = score[i];
				score[i] = score[j];
				score[j] = a;
				a = sort_name[i];
				sort_name[i] = sort_name[j];
				sort_name[j] = a;
			}
		}
	}
	
	for(k = 0; k < 4; k++) {
		
		score_door0 = 0;
		score_door1 = 0;
		hit_door0 = 0;
		hit_door1 = 0;
		
		for(l = k + 1; l < 4; l++) {
			if(score[k] == score[l]) {
				i = sort_name[k];
				for(j = 0; j < 4; j++) {
					score_door0 = score_door0 + table[i][j];
					hit_door0 = hit_door0 + table[i][j];
					score_door0 = score_door0 - table[j][i];
				}
				i = sort_name[l];
				for(j = 0; j < 4; j++) {
					score_door1 = score_door1 + table[i][j];
					hit_door1 = hit_door1 + table[i][j];
					score_door1 = score_door1 - table[j][i];
				}
				if(score_door1 > score_door0) {
					a = score[k];
					score[k] = score[l];
					score[l] = a;
					a = sort_name[k];
					sort_name[k] = sort_name[l];
					sort_name[l] = a;
				}
				else if(score_door1 == score_door0) {
			
					if(hit_door1 > hit_door0) {
						a = score[k];
						score[k] = score[l];
						score[l] = a;
						a = sort_name[k];
						sort_name[k] = sort_name[l];
						sort_name[l] = a;
					}	
			
				}
			}
		}
	}
	
	for(i = 0; i < 4; i++) {
		for(j = 0; j < 20; j++) {
			if('A' <= name[sort_name[i]][j] && name[sort_name[i]][j] <= 'Z') {
				printf("%c", name[sort_name[i]][j]);
			}
			else if('a' <= name[sort_name[i]][j] && name[sort_name[i]][j] <= 'z') {
				printf("%c", name[sort_name[i]][j]);
			}
		}
		printf(" ");
		printf("%d\n", score[i]);
	}
		
	return 0;
	
}
