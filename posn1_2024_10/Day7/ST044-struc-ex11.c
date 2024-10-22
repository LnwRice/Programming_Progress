#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct book {
	char title[100];
	char author[50];
	int pages;
};

struct book* list;

void print_book() {
	int i;
	for(i = 1; i < 4; i++) {
		printf("%s\nauthor : %s\n pages : %d\n", list[i].title, list[i].author, list[i].pages);
	}
}

int main() {
	
	int i, j, k, n = 4;
	
	list = (struct book *)malloc(n * sizeof(struct book));
	
	for(i = 1; i < n; i++) {
		printf("Enter title %d : ", i);
		scanf("%s", list[i].title);
		printf("Enter author %d : ", i);
		scanf("%s", list[i].author);
		printf("Enter pages %d : ", i);
		scanf("%d", &list[i].pages);
	}
	
	print_book();
	
	return 0;
}
