#include <conio.h>
#include <string.h>
#include<stdlib.h>
#include<stdio.h>
 main(){
 float nota1, nota2, nota3, media, nota_exame;
//Limpa a tela
system("cls");
//Mostra mensagem para colocar a primeira nora do aluno
printf("\nDigite a primeira nota: ");
//Recebe o valor da primeira nota
scanf("%f",&nota1);
//Mostra mensagem para colocar a primeira nora do aluno
printf("\nDigite a segunda nota: ");
//Recebe o valor da segunda nota
scanf("%f",&nota2);
//Mostra mensagem para colocar a primeira nora do aluno
printf("\nDigite a terceira nota: ");
//Recebe o valor da terceira nota
scanf("%f",&nota3);
//Calcula a media aritmedica do aluno
media = (nota1 + nota2 + nota3) / 3;
//Mostra a media do aluno
printf("\nMedia aritmetica: %.2f",media);
//Mostra situacao equivalente … m‚dia obtida
if (media >= 0 && media < 3)
	 printf("\nReprovado");
if (media >= 3 && media < 7)
	 {
		 printf("\n\n    Exame ");
		 nota_exame = 12 - media;
		 printf("\n\nO Aluno deve tirar a nota %.2f para ser aprovado",nota_exame);
	 }
if (media >= 7 && media <=10)
	 printf("\nAprovado");
//P ra o programa a espera de um ENTER
getch();
}