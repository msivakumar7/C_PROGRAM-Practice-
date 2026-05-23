#include <stdio.h>

typedef enum {
    PENDING = 1,
    SHIPPED,
    DELIVERED
} Status;

const char *status_text(Status status) {
    switch (status) {
        case PENDING: return "PENDING";
        case SHIPPED: return "SHIPPED";
        case DELIVERED: return "DELIVERED";
        default: return "UNKNOWN";
    }
}

int main(void) {
    Status status = PENDING;
    int choice;

    printf("Current status: %s\n", status_text(status));
    printf("1.PENDING 2.SHIPPED 3.DELIVERED\nEnter new status: ");
    scanf("%d", &choice);

    if (choice >= PENDING && choice <= DELIVERED) {
        status = (Status)choice;
    } else {
        printf("Invalid status.\n");
        return 0;
    }

    printf("Updated status: %s\n", status_text(status));
    return 0;
}
