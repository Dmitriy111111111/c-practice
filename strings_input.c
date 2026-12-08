#include <stdio.h>
#include <string.h>

int  main() {
    char title[100];
    fgets(title, sizeof(title), stdin);
    title[strcspn(title, "\n")] = '\0';//убираем перенос строки в конце
    return 0;
    
    printf("Вы ввели: %s\n", title);
}


