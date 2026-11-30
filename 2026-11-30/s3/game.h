
// Constantes do SCREEN
#define SCREEN_WIDTH  800
#define SCREEN_HEIGHT 600


// Constantes do HEADER
#define HEADER_HEIGHT 100

#define BTN_NEW_X 35
#define BTN_NEW_Y 25
#define BTN_NEW_TEXT "New"

#define LBL_MOVES_X (SCREEN_WIDTH/2-50)
#define LBL_MOVES_Y 50
#define LBL_MOVES_TEXT "Moves"

#define LBL_COUNTER_X (LBL_MOVES_X+60)
#define LBL_COUNTER_Y  32
#define LBL_COUNTER_NCHARS 4

#define LBL_TIMER_X (SCREEN_WIDTH - 120)
#define LBL_TIMER_Y BTN_NEW_Y
#define LBL_TIMER_NCHARS 5

// Constantes do FOOTER
#define FOOTER_HEIGHT 50
#define LBL_FOOTER_X 30
#define LBL_FOOTER_Y (SCREEN_HEIGHT-FOOTER_HEIGHT+17)
#define LBL_FOOTER_NCHARS 83


void header_draw();
void game_draw();
void board_draw();
void footer_draw();
void screen_draw();
