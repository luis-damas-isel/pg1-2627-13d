#include <stdio.h>
#include <stdbool.h>

// Verifica se o caráter enviado como parâmetro é considerado um caráter em branco
//          (espaço em branco, tab ou o newline).

bool isBlank(char ch)
{
  return (ch==' ' || ch=='\t' || ch=='\n');
}

// Substitui todos os carateres em branco pelo caráter enviado como parâmetro.
// Deverá utilizar OBRIGATORIAMENTE a função isBlank definida anteriormente.
void mask(char s[], char new_char)
{
  for (int i=0; s[i]!='\0'; i++)
    if (isBlank(s[i]))
      s[i] = new_char;

}

int main(){
  char str[] = "Abc  Ole\tOli\nOlo   Fim";
            // "**  Ole\tOli\nOlo   Fim"

  printf("String antes da chamada |%s|\n", str);
  mask(str, '#');
  printf("String depois da chamada |%s|\n", str);


  return 0;
}


int main_blank(){
  char x='A';

  printf("isBlank('%c') -- > %s\n", x, isBlank(x) ? "Sim" : "Nao");

  x=' ';
  printf("isBlank('%c') -- > %s\n", x, isBlank(x) ? "Sim" : "Nao");
  x='\t';
  printf("isBlank('%c') -- > %s\n", x, isBlank(x) ? "Sim" : "Nao");
  x='\n';
  printf("isBlank('%c') -- > %s\n", x, isBlank(x) ? "Sim" : "Nao");

}


int resto(int n, int k)
{
  if (k==0) 
    return -999;
  else
    return n%k;
}

int main_resto(){
  int a=20, b=7;
  printf("a=%d b=%d e resto=%d\n", a, b, resto(a, b));  // a=20 b=7 resto = 6

  a=21; b=7;
  printf("a=%d b=%d e resto=%d\n", a, b, resto(a, b));  // a=21 b=7 resto = 0

  a=21; b=0;
  printf("a=%d b=%d e resto=%d\n", a, b, resto(a, b));  // a=21 b=0 resto = -999

  a=0; b=33;
  printf("a=%d b=%d e resto=%d\n", a, b, resto(a, b));  // a=0 b=33 resto = 0

  a=0; b=0;
  printf("a=%d b=%d e resto=%d\n", a, b, resto(a, b));  // a=0 b=0 resto = -999

  return 0;
}

int main2(){

  int n=5, y=11;

  printf("Antes: n=%d y=%d\n", n, y);
  y = n++;
  printf("Depois: n=%d y=%d\n", n, y);

  n=5;
  y=11;

  printf("Antes: n=%d y=%d\n", n, y);
  y = ++n;
  printf("Depois: n=%d y=%d\n", n, y);

  return 0;
}
