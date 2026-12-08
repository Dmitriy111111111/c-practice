#include <stdio.h>
#include <stdlib.h>


int main() {
    int n;
    printf("Сколько оценок хотите ввести? ");
    scanf("%d", &n);

    // Выделяем память
    int *arr = (int *)malloc(n * sizeof(int));
    if (arr == NULL) {
        printf("Ошибка выделения памяти!\n");
        return 1;
    }
	for(int i=0; i<n; i++){
		printf("Оценка %d: ", i + 1);
		scanf("%d", &arr[i]);
	}

    // 1. В цикле for заполни arr[i] через scanf

    // 2. Посчитай сумму, найди максимум и выведи результат

    // Освобождаем память
    free(arr);
    arr = NULL;

    return 0;
}