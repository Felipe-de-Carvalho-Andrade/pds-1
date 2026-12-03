#include <stdio.h>
#include <string.h>

int main() {
	char msg[101] = {0};
	int cont[56] = {0};

	scanf("%s", &msg);

	for(int i = 0; i < strlen(msg); i++) {
		if(msg[i] >= 'A' && msg[i] <= 'Z')
			cont[msg[i] - 'A']++;
		if(msg[i] >= 'a' && msg[i] <= 'z')
			cont[msg[i] - 'a' + 26]++;
	}
	
	printf("=== LETRAS MAIÚSCULAS===\n");
	for(int i = 0; i < 52; i++) {
		char maiusculo, minusculo;
		if(cont[i] != 0) {
			if (i < 26) {
				maiusculo = (char) 'A' + i; 
				printf("%c: %d\n", maiusculo, cont[i]);
			}
			if (i == 26) 
				printf("\n=== LETRAS MINÚSCULAS===\n");
			if (i >= 26) {
				minusculo = (char) 'a' + (i - 26); 
				printf("%c: %d\n", minusculo, cont[i]);
			}
		}
	}
	
	return 0;
}