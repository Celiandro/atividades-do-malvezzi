#include <stdio.h>
#include <conio.h>
#include<stdlib.h>
main(){
  int a;
  //pede para escolher entre o número 1 e 2
  printf ("Digite 1 ou 2: ");
  scanf("%d",&a);
  switch(a) 
	{
     case 1: printf ("Caso 1");
             break;          
     case 2: printf ("Caso 2");
             break;
     default:printf ("O numero e diferente de 1 ou 2"); 
    }
    getch();
}