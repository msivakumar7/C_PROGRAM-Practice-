#include <stdio.h>

typedef struct {
    int id;
    char name[50];
    float marks;
} Student;

int main(void) {
    Student student;

    printf("Enter id, name, and marks: ");
    scanf("%d %49s %f", &student.id, student.name, &student.marks);

    printf("Student details:\n");
    printf("ID: %d\nName: %s\nMarks: %.2f\n", student.id, student.name, student.marks);

    return 0;
}
