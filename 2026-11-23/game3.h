#include "pg/pglib.h"

// Constantes relativas à janela
#define WINDOW_WIDTH 800
#define WINDOW_HEIGHT 450

// Nº de linhas e colunas do tabuleiro
#define N_ROWS 3
#define N_COLS 3

#define CELL_WIDTH  (WINDOW_WIDTH/N_COLS)
#define CELL_HEIGHT (WINDOW_HEIGHT/N_ROWS)

#define NO_IMAGE 0
#define IMAGE_GREEN  (NO_IMAGE+1)
#define IMAGE_YELLOW (IMAGE_GREEN+1)
#define IMAGE_RED    (IMAGE_YELLOW+1) 

typedef struct Cell{
  Point point; // Canto esquerdo do ecrã
  int status; // Estado da célula  // 0 - Sem Imagem, 1-Verde, 2-Amarelo, 3-Encarnado
} CELL;

typedef CELL BOARD[N_ROWS][N_COLS];

BOARD board; // Variável global para armazenar o tabuleiro

void mouse_click(MouseEvent me);
void board_init(BOARD board);
void cell_draw(CELL cell);
Point get_cell(MouseEvent me, BOARD board);
void board_draw(BOARD board);
