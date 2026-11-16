#include <stdio.h>
#define NCHARS_MES 3
#define NCHARS_NOME 50

typedef struct Date{
 int dia;
 char mes[NCHARS_MES+1];
 int ano;
} DATE;

// Imprime a data no formato yyyy-MMM-dd
void print_data(DATE d){
  printf("%d-%s-%d", d.ano, d.mes, d.dia);
}

typedef struct Pessoa{
  char nome[NCHARS_NOME+1], apelido[NCHARS_NOME+1];
  DATE data_nasc;
} PESSOA;


void imprimir_pessoa(PESSOA pessoa){
  printf("Caro(a) %s %s, sabemos que nasceu a ", pessoa.nome, pessoa.apelido);
  print_data(pessoa.data_nasc);
  putchar('\n');
}

int main()
{
 struct Pessoa p = {"Henrique", "Kumenda", {11, "jun", 2005}};

 imprimir_pessoa(p);

 return 0;
}
