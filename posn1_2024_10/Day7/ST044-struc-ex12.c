#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define n 6

struct book {
	char title[100];
	char author[50];
	int pages;
	float price;
};

struct book* list;

void print_book() {
	int i;
	for(i = 1; i < n; i++) {
		printf("%s\nauthor : %s\n pages : %d\n", list[i].title, list[i].author, list[i].pages);
	}
}
/*
void swap(struct book a, struct book b) {
	struct book* c;
	c = &a;
	&a = &b;
	&b = c;
}

void sort() {
	int i, j;
	for(i = 1; i < n; i++) {
		for(j = 1; j < n; j++) {
			if(list[i].pages > list[j].pages) {
				swap(list[i], list[j]);
			}
		}
	}
	for(i = 1; i < n; i++) {
		printf("%d ", list[i].pages);
	}
}
*/
void find_max() {
	int i, M = -1, index;
	for(i = 1; i < n; i++) {
		if(list[i].pages > M) {
			M = list[i].pages;
			index = i;
		}
	}
	printf("Max pages : %d (%s)\n", M, list[index].title);
}

void find_average() {
	int i, sum = 0;
	for(i = 1; i <= n; i++) {
		sum += list[i].price;
	}
	printf("average : %.2lf\n", (double)sum/(n-1));
}

int main() {
	
	int i, j, k;
	
	list = (struct book *)malloc(n * sizeof(struct book));
	
	for(i = 1; i < n; i++) {
		printf("Enter title %d : ", i);
		scanf("%s", list[i].title);
		printf("Enter author %d : ", i);
		scanf("%s", list[i].author);
		printf("Enter pages %d : ", i);
		scanf("%d", &list[i].pages);
		printf("Enter price %d : ", i);
		scanf("%f", &list[i].price);
		printf("\n");
	}
	
	printf("\n");
	find_max();
	find_average();
	
	return 0;
}
