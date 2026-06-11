#include <stdio.h>
#include <string.h>
#include "vigenere.h"

#define MAX 1024
#define ARGS 2

int main(int argc, char *argv[]){
	char target[MAX], key[MAX];
	
	if(argc < 2 || argc > ARGS){
		printf("Modo de uso: %s[code|decode].\n", argv[0]);
		return 1;
	}		
	if(strcmp(argv[1], "code") == 0){
		//le o texto
		//printf("Digite o texto a codificar: ");
		scanf("%s", target);
		//printf("\n");
	
		//le a chave
		//printf("Digite chave: ");
		scanf("%s", key);
		//printf("\n");
				
		if(code(target, key))
			return 1;
	}
	else if(strcmp(argv[1], "decode") == 0){
		//le o texto
		printf("Digite o texto a codificar: ");
		scanf("%s", target);
		printf("\n");
	
		//le a chave
		printf("Digite chave: ");
		scanf("%s", key);
		printf("\n");
				
		if(decode(target, key))
			return 1;
	}
	else
		printf("comando desconhecido.\n");
	

	return 0;
}
