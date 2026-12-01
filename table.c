#include <stdio.h>
#include <windows.h>


int main(){
	SetConsoleOutputCP(65001);
	
	int size;
	printf("Введите размер таблицы (например, 10): ");
	scanf("%d", &size);
	
	for (int i = 1; i <= size; i++){
		for (int j = 1; j <= size; j++){
			printf("%4d", i * j);
		}
		printf("\n");
	}
	
	return 0;
}