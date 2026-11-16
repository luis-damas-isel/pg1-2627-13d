#include <stdio.h>
#define NCHARS_MES 3
#define NCHARS_NOME 50

typedef struct Pessoa{
 char nome[NCHARS_NOME+1], apelido[NCHARS_NOME+1];

 int dia;
 char mes[NCHARS_MES+1];
 int ano;
} PESSOA;


void imprimir_pessoa(PESSOA pessoa){
  printf("Caro(a) %s %s, sabemos que nasceu a %d de %s de %d.\n",
         pessoa.nome, pessoa.apelido, pessoa.dia, pessoa.mes, pessoa.ano);

}

int main()
{
 struct Pessoa p = {"Henrique", "Kumenda", 11, "jun", 2005};

 PESSOA outra = {"Rafaela", "Carvalho", 29, "jun", 2005};

 outra.dia = p.dia+1;
 outra.mes[2] = 'l';


 imprimir_pessoa(p);
 imprimir_pessoa(outra);

 return 0;
}
