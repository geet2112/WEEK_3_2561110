



#include <stdio.h>
#include <string.h>

#define STUDENTS 10
#define SUBJECTS 5

struct Student {
    int roll;
    char name[30];
    int marks[SUBJECTS];
    int total;
    float avg;
};

int main() {
    struct Student s[STUDENTS], temp;
    int i, j;
    int maxMarks[SUBJECTS];
    char topName[SUBJECTS][30];


    for (i = 0; i < STUDENTS; i++) {
	printf("\nEnter details of student %d\n", i + 1);
	printf("Roll No: ");
	scanf("%d", &s[i].roll);

	printf("Name: ");
	scanf("%s", s[i].name);

	s[i].total = 0;
	for (j = 0; j < SUBJECTS; j++) {
	    printf("Enter marks of subject %d: ", j + 1);
	    scanf("%d", &s[i].marks[j]);
	    s[i].total += s[i].marks[j];
	}
	s[i].avg = s[i].total / (float)SUBJECTS;
    }


    printf("\n\nRESULT SYSTEM\n");
    printf("--------------------------------------------------------------------------------\n");
    printf("Roll\tName\tSub1\tSub2\tSub3\tSub4\tSub5\tTotal\tAverage\n");
    printf("--------------------------------------------------------------------------------\n");

    for (i = 0; i < STUDENTS; i++) {
	printf("%d\t%s\t", s[i].roll, s[i].name);
	for (j = 0; j < SUBJECTS; j++)
	    printf("%d\t", s[i].marks[j]);
	printf("%d\t%.2f\n", s[i].total, s[i].avg);
    }


    for (i = 0; i < STUDENTS - 1; i++) {
	for (j = i + 1; j < STUDENTS; j++) {
	    if (s[i].avg < s[j].avg) {
		temp = s[i];
		s[i] = s[j];
		s[j] = temp;
	    }
	}
    }


    printf("\nTOP 3 RANK HOLDERS\n");
    printf("------------------\n");
    for (i = 0; i < 3; i++) {
	printf("Rank %d: %s (Average = %.2f)\n", i + 1, s[i].name, s[i].avg);
    }


    for (j = 0; j < SUBJECTS; j++) {
	maxMarks[j] = s[0].marks[j];
	strcpy(topName[j], s[0].name);

	for (i = 1; i < STUDENTS; i++) {

	    if (s[i].marks[j] > maxMarks[j]) {
		maxMarks[j] = s[i].marks[j];
		strcpy(topName[j], s[i].name);
	    }
	}
    }


    printf("\nHIGHEST MARKS IN EACH SUBJECT\n");
    printf("-----------------------------\n");
    for (j = 0; j < SUBJECTS; j++) {
	printf("Subject %d: %d by %s\n", j + 1, maxMarks[j], topName[j]);
    }

    getch();
}