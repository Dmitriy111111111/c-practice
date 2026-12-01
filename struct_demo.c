#include <stdio.h>
#include <windows.h>

struct Product {
    char title[50];
    double price;
    int quantity;
};


int main() {
    SetConsoleOutputCP(65001);

    struct Product item = {"Клавиатура", 15500.0, 3};

    printf("Товар: %s\n", item.title);
    printf("Цена за шт.: %.2f\n", item.price);
    printf("Количество: %d\n", item.quantity);
    printf("Общая стоимость на складе: %.2f\n", item.price * item.quantity);

    return 0;
}
