#include <stdio.h>

int main(){
	FILE*file = fopen("my_note.txt", "w");
	if (file == NULL){
		printf("Не удалось создать фаил!\n");
		return 1;
	}
	
    fprintf(file, "Моя первая заметка, созданная программой на языке C!\n");
    fclose(file);

    printf("Файл my_note.txt успешно создан в этой же папке.\n");
    return 0;
}