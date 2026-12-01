#include <stdio.h>

int main() {
    char name[50];
    printf("Как вас зовут? ");
    scanf("%49s", name);
    printf("Привет, %s! Добро пожаловать в мир Си.\n", name);
    return 0;
}
