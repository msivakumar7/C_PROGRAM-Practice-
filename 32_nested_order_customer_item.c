#include <stdio.h>

typedef struct {
    int id;
    char name[50];
} Customer;

typedef struct {
    int id;
    char name[50];
    double price;
} Item;

typedef struct {
    int order_id;
    Customer customer;
    Item item;
    int quantity;
} Order;

void print_order(const Order *order) {
    printf("Order ID: %d\n", order->order_id);
    printf("Customer: %d %s\n", order->customer.id, order->customer.name);
    printf("Item: %d %s %.2f\n", order->item.id, order->item.name, order->item.price);
    printf("Quantity: %d\n", order->quantity);
    printf("Total: %.2f\n", order->item.price * order->quantity);
}

int main(void) {
    Order order;

    printf("Enter order id: ");
    scanf("%d", &order.order_id);
    printf("Enter customer id and name: ");
    scanf("%d %49s", &order.customer.id, order.customer.name);
    printf("Enter item id, name, and price: ");
    scanf("%d %49s %lf", &order.item.id, order.item.name, &order.item.price);
    printf("Enter quantity: ");
    scanf("%d", &order.quantity);

    print_order(&order);
    return 0;
}
