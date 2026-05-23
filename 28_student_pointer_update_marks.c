#include <stdio.h>

typedef struct {
    int roll_number;
    char name[50];
    float marks;
} Student;

void update_marks(Student *student, float marks) {
    student->marks = marks;
}

void print_student(const Student *student) {
    printf("Roll Number: %d\n", student->roll_number);
    printf("Name: %s\n", student->name);
    printf("Marks: %.2f\n", student->marks);
}

int main(void) {
    Student student;
    float new_marks;

    printf("Enter roll number, name, and marks: ");
    scanf("%d %49s %f", &student.roll_number, student.name, &student.marks);

    printf("Enter updated marks: ");
    scanf("%f", &new_marks);

    update_marks(&student, new_marks);
    print_student(&student);

    printf("Passing by pointer avoids copying the whole structure.\n");
    return 0;
}
