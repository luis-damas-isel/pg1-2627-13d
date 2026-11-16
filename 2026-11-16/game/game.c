#include <stdbool.h>
#include "pg/pglib.h"

// Constantes relativas à janela
#define WINDOW_WIDTH 800
#define WINDOW_HEIGHT 600

// Constantes relativas à bola
#define BALL_RADIUS 50
#define BALL_COLOR c_yellow
#define STEP 20

void erase_window();

int dx = STEP;  // Deslocação no eixo dos XX

void draw_ball(){
    erase_window();
    int new_x = WINDOW_WIDTH/2+dx;
        
    graph_circle(new_x, WINDOW_HEIGHT/2, BALL_RADIUS, c_green, true);
    	

    if (new_x>WINDOW_WIDTH)
      { dx -= STEP;
		new_x += dx; 
	 }
	else
	  dx += STEP;


}

void erase_window(){
	 graph_rect(0, 0, WINDOW_WIDTH, WINDOW_HEIGHT, c_orange, true);
}

int main(){
  // chamada necessária antes da iniciação da biblioteca
  graph_init2("My first game!!!", WINDOW_WIDTH, WINDOW_HEIGHT);
 
  erase_window();
  graph_circle(WINDOW_WIDTH/2, WINDOW_HEIGHT/2, BALL_RADIUS, c_yellow, true);
  
  // A função f vai ser executada a cada segundo (100 ms)
  graph_regist_timer_handler(draw_ball, 100);

  
  // chamada necessária para o correto refrescamento da consola gráfica
  graph_start();


  return 0;
}


