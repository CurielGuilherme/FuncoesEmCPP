//EXEMPLO_TROCAFUNCAO
//Dev: Guilherme Curiel
//Data: 11/11/2025

#include <stdio.h> //add biblioteca padrão de I/O
#include <locale.h> //add biblioteca de localização

void troca(int &a, int &b){
	//o & aloca o endereço da variável na memória, sem isso, não irá afetar o main e não irá trocar o valor
	a=b;
}

int main(){
	//definindo a localidade do programa para permitir caracteres especiais e localização brasileira
	setlocale(LC_ALL, "Portuguese_Brazil"); 
	//definindo variáveis
	int a=2, b=3;
	//comandos de Input
	
	//operadores
	
	//comandos de Output
	troca(a,b);
	printf("\nDepois de chamar a função: \na=%d\nb=%d", a,b);
	return 0;
	



}
