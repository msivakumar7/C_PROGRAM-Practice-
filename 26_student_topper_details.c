#include <stdio.h>

#define STUDENTS 5

typedef struct {
    int roll_number;
    char name[50];
    float marks;
} Student;

int main(void) {
    Student students[STUDENTS];
    int i, topper_index = 0;

    for (i = 0; i < STUDENTS; i++) {
        printf("Enter roll number, name, and marks for student %d: ", i + 1);
        scanf("%d %49s %f", &students[i].roll_number, students[i].name, &students[i].marks);
        if (students[i].marks > students[topper_index].marks) {
            topper_index = i;
        }
    }

    printf("Topper details:\n");
    printf("Roll Number: %d\n", students[topper_index].roll_number);
    printf("Name: %s\n", students[topper_index].name);
    printf("Marks: %.2f\n", students[topper_index].marks);

    return 0;
}
