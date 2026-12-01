#include <stdio.h>

int main() {
	char op;
	double a,b;
	
	printf("Введите выражение (например, 5 + 3):");
	scanf("%lf %c %lf", &a, &op, &b);
	
	switch(op) {
		case '+': printf("Результат: %.2lf\n", a + b); break;
		case '-': printf("Результат: %.2lf\n", a - b); break;
		case '*': printf("Результат: %.2lf\n", a * b); break;
		case '/':
			if (b != 0)
				printf("Результат: %.2lf\n", a / b);
			else
				printf("Ошибка: деление на ноль!\n");
			break;
		default:
			printf("Неизвестный оператор.\n");
	}
	return 0;
}