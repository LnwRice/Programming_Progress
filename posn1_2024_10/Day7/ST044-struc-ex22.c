#include <stdio.h>
#include <string.h>
#include <stdlib.h>

#define n 3

struct Address {
	char street[51];
	char city[31];
	char zipCode[11];
};

struct Student {
	char name[51];
	int age;
	float grade;
	struct Address address;
};

struct School {
	char name[101];
	struct Address location;
	struct Student* student;
	int numStudents;
};

void addStudent(struct School* school, int i, char* name, int age, float grade, char* street, char* city, char* zipCode) {
	if(school->numStudents >= 5) {
		printf("can not add student, numStudents >= 5\n");
		return;
	}
	strcpy(school->student[i].name, name);
	school->student[i].age = age;
	school->student[i].grade = grade;
	strcpy(school->student[i].address.street, street);
	strcpy(school->student[i].address.city, city);
	strcpy(school->student[i].address.zipCode, zipCode);
	school->numStudents++;
}

struct School school;

void print_address(int i) {
	printf("Address city : %s\n        street : %s\n        zipCode : %s\n", school.student[i].address.city, school.student[i].address.street, school.student[i].address.zipCode);
}

void print_student(int i) {
	printf("student %d\nname : %s\ngrade : %.1f\nage : %d\n", i, school.student[i].name, school.student[i].grade, school.student[i].age);
	print_address(i);
}

void print_school_address() {
	printf("School Address city : %s\n               street : %s\n               zipCode : %s\n", school.location.city, school.location.street, school.location.zipCode);
}

void print_school_info() {
	int i;
	printf("School name : %s\n", school.name);
	print_school_address();
	printf("numStudents : %d\n", school.numStudents);
	printf("\nAll Student Info:\n");
	for(i = 1; i <= school.numStudents; i++) {
		print_student(i);
		printf("\n");
	}
}

int main() {
	
	int i, j, k;
	
	strcpy(school.name, "mySchool");
	school.student = (struct Student *)malloc((n + 1) * sizeof(struct Student));
	if(school.student == NULL) {
		printf("Error");
		return 0;
	}
	strcpy(school.location.city, "Bangkok");
	strcpy(school.location.street, "Bangrak");
	strcpy(school.location.zipCode, "10500");
	
	addStudent(&school, 1, "Rice", 16, 4.0, "Bangrak", "Bangkok", "10500");
	addStudent(&school, 2, "ToN", 37, 1.5, "Bangrak", "Bangkok", "10500");
	addStudent(&school, 3, "Bunny", 2, 1.0, "Bangrak", "Bangkok", "10500");
	
	print_school_info();
	
	return 0;
}
