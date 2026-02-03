//EXEMPLO_FUNCAO
//Dev: Guilherme Curiel
//Data: 11/11/2025

#include <stdio.h> //add biblioteca padrão de I/O
#include <locale.h> //add biblioteca de localização

void mens(){
	printf("\nEstou na função");
}

void traco(int x){
	int z;
	
	for(z=1; z<=x; z++)
	printf("-");
}

int main(){
	//definindo a localidade do programa para permitir caracteres especiais e localização brasileira
	setlocale(LC_ALL, "Portuguese_Brazil"); 
	//definindo variáveis
	int x=25;
	//comandos de Input
	
	//operadores
	
	//comandos de Output
	traco(x);
	mens();
	traco(x);
	return 0;
} 
