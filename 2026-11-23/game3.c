#include <stdbool.h>
#include "pg/pglib.h"
#include "game3.h"

BOARD board; // Variável global para armazenar o tabuleiro

void mouse_click(MouseEvent me){
  if (me.type == MOUSE_BUTTON_EVENT && me.state==BUTTON_PRESSED){
	 Point loc = get_cell(me, board);
	 CELL cell = board[loc.x][loc.y];
	 switch (cell.status){
		 case NO_IMAGE: board[loc.x][loc.y].status = IMAGE_GREEN; break;    
		 case IMAGE_GREEN: board[loc.x][loc.y].status = IMAGE_YELLOW; break;
		 case IMAGE_YELLOW: board[loc.x][loc.y].status = IMAGE_RED; break;
    }
    board_draw(board);
  }
}

void board_init(BOARD board){
  for (int row=0; row<N_ROWS; row++)
    for (int col=0; col<N_COLS; col++){
		board[row][col].point.x = col*CELL_WIDTH;
		board[row][col].point.y = row*CELL_HEIGHT;
		board[row][col].status = NO_IMAGE;		
	}
}

// Desenha uma célula no ecrã, usando as propriedades:
//   point: com a posição final (x,y) da célula
//   status: com a info sobre se pinta a célula ou não
void cell_draw(CELL cell){
   RGB cell_color;   // Cor da célula
   bool cell_fill = true;   // Pinta a célula toda ou não
   
   switch(cell.status){
	   case NO_IMAGE: 
	     cell_color = c_red;
	     cell_fill = false;
	     break;
	   case IMAGE_GREEN:
	     cell_color = c_green;
	     break;
	   case IMAGE_YELLOW:
	     cell_color = c_yellow;
	     break;	   
	   case IMAGE_RED:
	     cell_color = c_red;
	     break;  
   }
   graph_rect(cell.point.x, cell.point.y, CELL_WIDTH, CELL_HEIGHT, 
              cell_color, cell_fill);	
   graph_rect(cell.point.x, cell.point.y, CELL_WIDTH, CELL_HEIGHT, 
              c_red, false);	
}

void board_draw(BOARD board){
  for (int row=0; row<N_ROWS; row++)
    for (int col=0; col<N_COLS; col++)
      cell_draw(board[row][col]);
}

// Devolve o ponto (x,y) da grelha onde foi feito o click
Point get_cell(MouseEvent me, BOARD board){
	Point res = {-1, -1}; // Ponto fora do tabuleiro
	
	for (int row=0; row<N_ROWS; row++)
		for (int col=0; col<N_COLS; col++){
			CELL cur_cell = board[row][col];
			if (me.x >= cur_cell.point.x &&
				me.x <= cur_cell.point.x+CELL_WIDTH &&
				me.y >= cur_cell.point.y &&
				me.y < cur_cell.point.y+CELL_HEIGHT)
			{
				res.x = row;
				res.y = col;
            }						
		}
	return res;
}

int main(){
  // chamada necessária antes da iniciação da biblioteca
  graph_init2("My Board game!!!", WINDOW_WIDTH, WINDOW_HEIGHT);
 
  board_init(board);   // Inicialização dos dados do tabuleiro
  board_draw(board);   // Desenhar o tabuleiro
  
  graph_regist_mouse_handler(mouse_click);

  // chamada necessária para o correto refrescamento da consola gráfica
  graph_start();


  return 0;
}


