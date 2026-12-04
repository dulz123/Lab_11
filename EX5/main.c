#include <stdio.h>
#include <string.h>

enum { MAX_STUDENTS = 100, NAME_SIZE = 100 };

typedef struct {
    char name[NAME_SIZE];
    int id;
    int score;
} student_t;

int main(void)
{
    char names[MAX_STUDENTS][NAME_SIZE];
    int ids[MAX_STUDENTS], scores[MAX_STUDENTS];
    student_t students[MAX_STUDENTS];
    int count;

    puts("Enter the number of students, then each name and ID/score:");
    if (scanf("%d", &count) != 1 || count < 1 || count > MAX_STUDENTS) {
        return 1;
    }

    for (int i = 0; i < count; i++) {
        if (scanf(" %99[^\n] %d %d", names[i], &ids[i], &scores[i]) != 3) {
            return 1;
        }
        strcpy(students[i].name, names[i]);
        students[i].id = ids[i];
        students[i].score = scores[i];
    }

    puts("Parallel arrays:");
    for (int i = 0; i < count; i++) {
        printf("%s (%d), Score: %d\n", names[i], ids[i], scores[i]);
    }

    puts("Array of structures:");
    for (int i = 0; i < count; i++) {
        printf("%s (%d), Score: %d\n",
               students[i].name, students[i].id, students[i].score);
    }
}
