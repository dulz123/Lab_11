#include <stdio.h>

typedef struct {
    char name[100];
    int age;
    double gpa;
} student_t;

student_t readStudent(void)
{
    student_t student = {0};
    puts("Enter the student's name, age and GPA on separate lines:");
    if (scanf(" %99[^\n] %d %lf", student.name, &student.age, &student.gpa) != 3) {
        student.name[0] = '\0';
    }
    return student;
}

int main(void)
{
    student_t student = readStudent();
    if (student.name[0] == '\0') {
        return 1;
    }
    printf("Student Name: %s, Age: %d, GPA: %g\n",
           student.name, student.age, student.gpa);
}
