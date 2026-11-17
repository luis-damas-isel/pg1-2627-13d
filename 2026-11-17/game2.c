#include <stdbool.h>
#include "pg/pglib.h"

// Constantes relativas à janela
#define WINDOW_WIDTH 800
#define WINDOW_HEIGHT 600

// Constantes relativas ao quadrado
#define SQUARE_SIZE   250
#define SQUARE_COLOR c_red
#define STEP 10

void erase_window();

void erase_window(){
	 graph_rect(0, 0, WINDOW_WIDTH, WINDOW_HEIGHT, c_yellow, true);
}

void myKeyPressed(KeyEvent ke){
	erase_window();
	switch (ke.keysym){
		case 'a':graph_rect((WINDOW_WIDTH-SQUARE_SIZE)/2-100, (WINDOW_HEIGHT-SQUARE_SIZE)/2, SQUARE_SIZE, SQUARE_SIZE, c_red, true);
		         break;
		case 's':graph_rect((WINDOW_WIDTH-SQUARE_SIZE)/2+100, (WINDOW_HEIGHT-SQUARE_SIZE)/2, SQUARE_SIZE, SQUARE_SIZE, c_red, true);
		         break;
	}
}

int main(){
  // chamada necessária antes da iniciação da biblioteca
  graph_init2("My Second game!!!", WINDOW_WIDTH, WINDOW_HEIGHT);
 
  erase_window();
  graph_rect((WINDOW_WIDTH-SQUARE_SIZE)/2, (WINDOW_HEIGHT-SQUARE_SIZE)/2, SQUARE_SIZE, SQUARE_SIZE, c_red, true);
  
  // Registar a função que trata o evento do teclado
  graph_regist_key_handler(myKeyPressed);
  
  // chamada necessária para o correto refrescamento da consola gráfica
  graph_start();


  return 0;
}


