#include <stdio.h>
#include <windows.h>

int main()
{
	SetConsoleOutputCP(65001);
	
	int numbers[5];
	int sum  = 0;
	
	printf("Введите 5 целых чисел через пробел или Enter:\n");
	for (int i = 0; i < 5; i++){
		scanf("%d", &numbers[i]);
		sum += numbers[i];
		}
		
		int min = numbers[0];
		int max = numbers[0];
		
	for (int i = 1; i<5; i++){
		if (numbers[i] < min) min = numbers[i];
		if (numbers[i] > max)max = numbers[i];		
	}
	
	printf("Минимум: %d\n", min);
	printf("Максимум: %d\n", max);
	printf("Среднее фрифметическое: %.2f\n", sum/5.0);
	
	return 0;
	
	
	
}