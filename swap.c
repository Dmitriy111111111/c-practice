#include <stdio.h>
#include <windows.h>

void swap(int *a, int *b){
	int temp = *a;
	*a = *b;
	*b = temp;
}

int main (){
	SetConsoleOutputCP(65001);
	
	int x = 10, y = 25;
	printf("До обмена: x = %d, y = %d\n", x, y);
	
	swap(&x, &y);
	
	printf("После обмена: x = %d, y = %d\n", x, y);
	return 0;
}