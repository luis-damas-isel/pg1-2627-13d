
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

void ler_pessoa(PESSOA p){
  printf("Nome:    "); gets(p.nome);
  printf("Apelido: "); gets(p.apelido);
  printf("Data de nascimento (dd MMM aaaa): ");
  scanf("%d %s %d", &p.data_nasc.dia, p.data_nasc.mes, &p.data_nasc.ano);
}

void imprimir_pessoa(PESSOA pessoa){
  printf("Caro(a) %s %s, sabemos que nasceu a ", pessoa.nome, pessoa.apelido);
  print_data(pessoa.data_nasc);
  putchar('\n');
}

void read_data(DATE *d){
  scanf("%d %s %d", &d->dia, d->mes, &d->ano);
}

int main()
{
DATE data = {16, "nov", 2026};
puts("Data atual: ");
print_data(data);
puts("");

// Ler uma nova data
puts("Introduza o dia de natal");
read_data(&data);

puts("Este ano o natal é em : ");
print_data(data);

puts("");
/*
 struct Pessoa p = {"Henrique", "Kumenda", {11, "jun", 2005}};

 puts("Apos a criacao do registo");
 imprimir_pessoa(p);

 ler_pessoa(p);
 puts("Apos a leitura da nova pessoa");
 imprimir_pessoa(p);
*/
 return 0;
}
