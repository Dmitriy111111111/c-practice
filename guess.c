#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(){
	srand(time(NULL));
	int secret =  rand() % 100 + 1; // число от 1 до 100;
	int guess, attempts  = 0;
	
	printf("Я загадал число от 1 до 100. Попробуйте угадать!\n");
	
	do{
		printf("Ваш вариант: ");
		scanf("%d", &guess);
		attempts++;
		
		if (guess > secret){
			printf("Меньше!\n");
		} else if (guess < secret) {
			printf("Больше!\n");
		}else{
			printf("Поздравляю! Вы угадали за %d попыток.\n", attempts);
		}
	}while(guess != secret);
	
	return 0;
	
}