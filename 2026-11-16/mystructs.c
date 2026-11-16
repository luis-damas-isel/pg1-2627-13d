#include <stdio.h>
#define NCHARS_MES 3
#define NCHARS_NOME 50

int main()
{
 char nome[NCHARS_NOME+1], apelido[NCHARS_NOME+1];

 int dia;
 char mes[NCHARS_MES+1];
 int ano;

 printf("Introduza o nome e apelido: ");
 scanf("%s %s", nome, apelido);

 printf("Data de Nascimento dd MMM aaaa: ");
 scanf("%d %s %d", &dia, mes, &ano);

 puts("--------------------------------------------");
 printf("Caro(a) %s %s, sabemos que nasceu a %d de %s de %d.\n",
         nome, apelido, dia, mes, ano);
 return 0;
}
