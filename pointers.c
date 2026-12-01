#include <stdio.h>
#include <windows.h>

int main(){
	SetConsoleOutputCP(65001);
	
	int age = 25;  // Обычная переменная со значением 25
	int *ptr = &age; // Указатель ptr теперь хранит адрес переменной age
	
	printf("Значение age: %d\n", age);
	printf("Адрес переменной age (&age): %p\n",(void*)&age);
	printf("Что лежит внутри указателя ptr: %p\n", (void*)ptr);
	printf("Значение по адресу из ptr (*ptr): %d\n", *ptr);
	
	// Меняем значение через указатель!
	*ptr = 30;
	printf("\nПосле *ptr = 30, переменная age стала равна: %d\n", age);
	return 0;
	
}