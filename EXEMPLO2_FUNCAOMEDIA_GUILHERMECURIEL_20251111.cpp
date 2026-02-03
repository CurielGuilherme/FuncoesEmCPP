//EXEMPLO_FUNCAOMEDIA
//Dev: Guilherme Curiel
//Data: 11/11/2025

#include <stdio.h> //add biblioteca padrão de I/O
#include <locale.h> //add biblioteca de localização
#include <stdlib.h> //add biblioteca system

float media(float a, float b){
	float media;
	media = (a + b) / 2;
	return(media);
}

void input(float &numeroUm, float &numeroDois){
	printf("\nDigite o 1º número: ");
	scanf("%f", & numeroUm);
	printf("\nDigite o 2º número: ");
	scanf("%f", & numeroDois);
}

int main(){
	//definindo a localidade do programa para permitir caracteres especiais e localização brasileira
	setlocale(LC_ALL, "Portuguese_Brazil"); 
	//definindo variáveis
	float numeroUm, numeroDois;
	//comandos de Input
	input(numeroUm, numeroDois);
	//operadores
	//comandos de Output
	printf("\nA média desses números é: %5.2f", media(numeroUm, numeroDois));
	system("pause >null");
	return 0;
	



}
