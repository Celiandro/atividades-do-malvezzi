#include <stdio.h>
#include <conio.h>
#include <string.h>
#include<stdlib.h>
main(){
float num1, num2;
//Limpa a tela
system("cls");
//Mostra mensagem para colocar o primeiro numero
printf("\nDigite o primeiro numero: ");
//Recebe o valor do primeiro numero
scanf("%f",&num1);
//Mostra mensagem solicitando o segundo numero
printf("\nDigite o segundo numero: ");
//Recebe o valor do segundo numero
scanf("%f",&num2);
//Determina e mostra o maior numero
if (num1 > num2)
	printf("\nO maior numero ‚: %.0f",num1);
else if (num2 > num1)
		printf("\nO maior numero ‚: %.0f",num2);
	 else printf("\nOs dois numeros sao iguais");
//O programa espera apertar o enter para encerra-lo
getch();
}