#include <stdio.h>

typedef struct {
    double price;
    double discount;
} Product;

double discounted_price(Product product) {
    return product.price - (product.price * product.discount / 100.0);
}

void update_price(Product *product) {
    product->price = discounted_price(*product);
}

int main(void) {
    Product product;

    printf("Enter price and discount percentage: ");
    scanf("%lf %lf", &product.price, &product.discount);

    printf("Discounted price by value = %.2f\n", discounted_price(product));
    update_price(&product);
    printf("Updated original price by address = %.2f\n", product.price);

    return 0;
}
