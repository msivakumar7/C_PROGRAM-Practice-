#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct {
    int id;
    char name[50];
    double price;
} Item;

void display_items(const Item items[], int count) {
    int i;
    printf("Items:\n");
    for (i = 0; i < count; i++) {
        printf("%d %s %.2f\n", items[i].id, items[i].name, items[i].price);
    }
}

int main(void) {
    Item *items;
    int capacity, count = 0, choice;

    printf("Enter item array size: ");
    scanf("%d", &capacity);

    if (capacity <= 0) {
        printf("Invalid size.\n");
        return 0;
    }

    items = (Item *)malloc(capacity * sizeof(Item));
    if (items == NULL) {
        printf("Memory allocation failed.\n");
        return 1;
    }

    do {
        printf("1.Add 2.Delete last 3.Display 4.Exit\nChoose: ");
        scanf("%d", &choice);

        if (choice == 1) {
            if (count == capacity) {
                printf("Array is full.\n");
            } else {
                printf("Enter id, name, price: ");
                scanf("%d %49s %lf", &items[count].id, items[count].name, &items[count].price);
                count++;
            }
        } else if (choice == 2) {
            if (count == 0) {
                printf("Array is empty.\n");
            } else {
                count--;
                printf("Last item deleted.\n");
            }
        } else if (choice == 3) {
            display_items(items, count);
        }
    } while (choice != 4);

    free(items);
    return 0;
}
