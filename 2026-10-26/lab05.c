#include <stdio.h>
#include <string.h>
#include <stdbool.h>

// Implementação do strlen usando arrays
int my_strlen(char str[]) {
    int i = 0;
    while (str[i] != '\0') 
        i++;
    return i;
}

// Implementação do strcpy usando arrays
char* my_strcpy(char destino[], const char origem[]) {
    int i = 0;

    for(  ; origem[i] != '\0'; i++)
        destino[i] = origem[i];

    destino[i]='\0';
    return destino;
}

// Implementação do strcat usando arrays
char *my_strcat(char destino[], const char origem[]) {
    int j = my_strlen(destino);
 
   for (int i=0; origem[i]!='\0'; )
       destino[j++] = origem[i++];
    destino[j] = '\0';

    return destino;
}

int my_strcmp (const char s1[], const char s2[]){
  int i=0;
  while(s1[i]==s2[i] && s1[i]!='\0')
    i++;

  return s1[i]-s2[i];
}

int my_islower(int ch){
  return (ch>='a' && ch<='z');
}

int my_isupper(int ch){
  return (ch>='A' && ch<='Z');
}

int my_isdigit(int ch){
  return (ch>='0' && ch<='9');
}

int my_tolower(int ch){
  if (my_isupper(ch))
    return ch + ('a'-'A');
  else
    return ch;
}

int my_toupper(int ch){
  if (my_islower(ch))
    return ch+ ('A'-'a');
  return ch;
}


// my_stricmp - Compara duas strings, ignorando minúsculas e maiúsculas
//              (i=ignore case) e devolve um inteiro indicando as diferenças:
//              0 - As strings são iguais;
//             <0 - A string str1 é alfabeticamente menor que str2;
//             >0 - A string str1 é alfabeti
int my_stricmp (const char s1[], const char s2[]){
  int i=0;
  while(my_tolower(s1[i])==my_tolower(s2[i]) && s1[i]!='\0')
    i++;

  return my_tolower(s1[i])-my_tolower(s2[i]);
}

// Duplica cada char na string
//   IN: s-->abc
//  OUT: s-->aabbcc
void my_strdup2(char dest[], const char src[]){
  int i;
  for (i=0; src[i]!='\0'; i++)
    dest[2*i] = dest[2*i+1] = src[i];

  dest[2*i]='\0';
}

// Duplica cada char na própria string 
//   IN: s-->abc
//  OUT: s-->aabbcc
void my_strdup(char s[]){
  int i=my_strlen(s);

  s[2*i--] = '\0';

  for ( ; i>=0; i--)
    s[2*i] = s[2*i+1] = s[i];
}

// my_strrev – Inverte a string.
char* my_strrev(char s[]){
  int ini, fim;

  for (ini=0, fim=my_strlen(s)-1; fim>ini; ini++, fim--){
    char tmp = s[ini];
    s[ini] = s[fim];
    s[fim] = tmp;
  }

  return s;
}


// isStrCapicua – Verifica se a string se lê da mesma forma do início para o
//                fim e do fim para o início (palíndromo/capicua). Devolve um
//                boolean que representa os valores lógicos true/false.
bool isStrCapicua (const char str[]){
  int ini, fim;

  for (ini=0, fim=my_strlen(str)-1; fim>ini ; ini++, fim--)
    if (str[ini]!=str[fim])
      return false;

  return true;
}

int main(){
/*
  char nome_completo[200] = "era uma vez um cavalo encantado num carrocel";
  my_strcpy(nome_completo, "Henrique");
  my_strcat(nome_completo, " ");
  my_strcat(nome_completo, "kumenda");
  my_strcat(nome_completo, " da Silva");

  printf("nome_completo = |%s|\n", nome_completo);

  char nome1[100];
  char nome2[100];

  while(1)
  {
    printf("Primeiro nome: "); gets(nome1);
    if (nome1[0]=='\0') 
      break;
    printf("Segundo nome : "); gets(nome2);
    int res = my_strcmp(nome1, nome2);
    printf("Comparacao entre |%s| e |%s| --> %d\n", nome1, nome2, res);
  }

  while(1){
    char ch;
    printf("Introduza um char: ");
    scanf(" %c", &ch);
    if (ch=='z') break;
    printf("O char [%c][lower=%c][upper=%c] --> minusculo??? %s\n", 
               ch,my_tolower(ch), my_toupper(ch),
               my_islower(ch) ? "VERDADEIRO" : "FALSO");
  }

  scanf("%*c"); // Ler um char do buffer (provavelmente o \n)

  while(1)
  {
    printf("Primeiro nome: "); gets(nome1);
    if (nome1[0]=='\0')
      break;
    printf("Segundo nome : "); gets(nome2);
    int res = my_stricmp(nome1, nome2);
    printf("Comparacao entre |%s| e |%s| --> %d\n", nome1, nome2, res);
  }

  char origem[100], duplicado[100];
  while (1){
    printf("String: "); gets(origem);
    printf("Antes de duplicar=[%s]\n", origem);
    my_strdup(origem);
    printf("Depois de duplicar=[%s]\n", origem);
  }


  char str[100];
  while (1){
    printf("String: "); gets(str);
    printf("Antes de inverter=[%s]\n", str);
    my_strrev(str);
    printf("Depois de inverter=[%s]\n", str);
  }

*/

  char str[100];
  while (1){
    printf("String: "); gets(str);
    printf("A string [%s] é palindrome??? %s\n", str, isStrCapicua(str) ? "SIM" : "NAO");
  }

  return 0;

}
