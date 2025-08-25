#include <stdio.h>

struct student {
    int roll_no;
    char name[50];
    float m1, m2, m3;
    float sum;
    float average;
    char grade;
}

void calculateGrade(struct student *s) {
    s->sum = s->m1 + s->m2 + s->m3;
    s->average = s->sum / 3;

    if (s->average >= 90) {
        s->grade = 'A';
    } else if (s->average >= 80) {
        s->grade = 'B';
    } else if (s->average >= 70) {
        s->grade = 'C';
    } else if (s->average >= 60) {
        s->grade = 'D';
    } else {
        s->grade = 'F';
    }
}

int main() {
    struct student s;

    // Input student details
    printf("Enter roll number: ");
    scanf("%d", &s.roll_no);
    printf("Enter name: ");
    scanf("%s", s.name);
    printf("Enter marks for subject 1: ");
    scanf("%f", &s.m1);
    printf("Enter marks for subject 2: ");
    scanf("%f", &s.m2);
    printf("Enter marks for subject 3: ");
    scanf("%f", &s.m3);

    // Calculate sum, average, and grade
    calculateGrade(&s);

    // Output the results
    printf("\nStudent Details:\n");
    printf("Roll No: %d\n", s.roll_no);
    printf("Name: %s\n", s.name);
    printf("Marks in Subject 1: %.2f\n", s.m1);
    printf("Marks in Subject 2: %.2f\n", s.m2);
    printf("Marks in Subject 3: %.2f\n", s.m3);
    printf("Total Marks: %.2f\n", s.sum);
    printf("Average Marks: %.2f\n", s.average);
    printf("Grade: %c\n", s.grade);

    return 0;
}