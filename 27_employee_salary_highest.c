#include <stdio.h>

#define EMPLOYEES 10

typedef struct {
    int id;
    char name[50];
    double salary;
} Employee;

int main(void) {
    Employee employees[EMPLOYEES];
    int i, highest_index = 0;
    double total = 0.0;

    for (i = 0; i < EMPLOYEES; i++) {
        printf("Enter id, name, and salary for employee %d: ", i + 1);
        scanf("%d %49s %lf", &employees[i].id, employees[i].name, &employees[i].salary);
        total += employees[i].salary;
        if (employees[i].salary > employees[highest_index].salary) {
            highest_index = i;
        }
    }

    printf("Total salary payout = %.2f\n", total);
    printf("Highest salary employee: %d %s %.2f\n",
           employees[highest_index].id,
           employees[highest_index].name,
           employees[highest_index].salary);

    return 0;
}
