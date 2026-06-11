#include <stdio.h>
#include <string.h>

/*
*	Verifica se todos os caracteres são letras
*	Transforma letras minusculas em maiusculas
*	Retorna 0 se for bem sucedido
*/
int verifyString(char *target){
	int tam = strlen(target);
	
	//percorre o vetor de strings
	for(int i = 0; i < tam; i++){
		if((target[i]<= 122) && (target[i]>=65)){
			
			//se for minuscula deixa maiuscula
			if(target[i] >= 97)
				target[i] = target[i] - 32;
			
			//se esta dentro do intervalo mas nao for letra descarta
			else if(target[i]>90){
				printf("este [%c] caractere não é uma letra\n", target[i]);
				return 1;
			}
		}
		
		//se não estiver no intervalo das letras minusculas e maiusculas descarta
		else{
			printf("este [%c] caractere não é uma letra\n", target[i]);
			return 1;
		}
	}
	return 0;
}

/*
*	Codifica o texto em cifra de vigenere
*	utilizando uma determinada chave
*/
int code(char *target, char* key){
	//verifica se texto e chave contém apenas letras
	if(verifyString(target))
		return 1;
	if(verifyString(key))
		return 1;
	
	//prepara chave pra cifra de vigenere
	int sizeTar = strlen(target);
	int sizeKey = strlen(key);
	int iKey = 0;
	char keyVig[sizeTar+1];

	//repete a chave até ficar com o tamanho do texto
	for(int i = 0; i<sizeTar; i++){
		keyVig[i] = key[iKey];
		if(iKey>=(sizeKey-1))
			iKey = 0;
		else
			iKey++;
	}
	keyVig[sizeTar] = '\0';//finaliza a string

	//codifica o texto pra cifra de vigenere
	char vig[sizeTar+1];
	for(int i = 0; i<sizeTar; i++){
		int t = target[i];
		int k = keyVig[i];
		if((t+(k-65)) > 90)
			vig[i] = t + k - 91;
		else
			vig[i] = t + k - 65;
	}
	vig[sizeTar] = '\0';

	printf("%s\n", vig);
	printf("%s\n", key);
	return 0;
}

/*
*	Decodifica o texto em cifra de vigenere
*	utilizando uma determinada chave
*/
int decode(char *target, char* key){
	//verifica se texto e chave contém apenas letras
	if(verifyString(target))
		return 1;
	if(verifyString(key))
		return 1;
	
	//prepara chave pra cifra de vigenere
	int sizeTar = strlen(target);
	int sizeKey = strlen(key);
	int iKey = 0;
	char keyVig[sizeTar+1];

	//repete a chave até ficar com o tamanho do texto
	for(int i = 0; i<sizeTar; i++){
		keyVig[i] = key[iKey];
		if(iKey>=(sizeKey-1))
			iKey = 0;
		else
			iKey++;
	}
	keyVig[sizeTar] = '\0';//finaliza a string

	//decodifica o texto pra cifra de vigenere
	char txt[sizeTar+1];
	for(int i = 0; i<sizeTar; i++){
		int t = target[i];
		int k = keyVig[i];
		if((t-(k-65)) < 65)
			txt[i] = t - k + 91;
		else
			txt[i] = t - k + 65;
	}
	txt[sizeTar] = '\0';

	printf("Texto decodificado: %s\n", txt);
	return 0;
}
