#include <stdbool.h>
#include <pg/pglib.h>
#include "game.h"

Button btn_new;
MsgView view_counter;
MsgView view_timer;
MsgView view_footer;

int counter=123;

void header_draw() {

  // Button new
  bt_create(&btn_new, BTN_NEW_X, BTN_NEW_Y, BTN_NEW_TEXT, c_orange);
  bt_draw(&btn_new, 1);
  bt_set_enable(&btn_new, true);

  // Label Moves (Contador de movimentos)
  graph_text(LBL_MOVES_X, LBL_MOVES_Y, c_orange, LBL_MOVES_TEXT, MEDIUM_FONT);

  mv_create(&view_counter, LBL_COUNTER_X , LBL_COUNTER_Y, LBL_COUNTER_NCHARS, MEDIUM_FONT, c_black, c_white);
  mv_show_number(&view_counter, counter);

  // Temporizador
  mv_create(&view_timer, LBL_TIMER_X , LBL_TIMER_Y, LBL_TIMER_NCHARS, LARGE_FONT, c_black, c_white);
  mv_show_text(&view_timer, "12:32", ALIGN_CENTER);


}

void game_draw(){
  graph_init2("Graph Console", SCREEN_WIDTH, SCREEN_HEIGHT);
  graph_rect(0, 0, SCREEN_WIDTH, SCREEN_HEIGHT, graph_rgb(0,96,0), true);

// DEBUG
  graph_rect(0, 0, SCREEN_WIDTH, HEADER_HEIGHT, c_yellow, false);
  graph_rect(0, SCREEN_HEIGHT-FOOTER_HEIGHT, SCREEN_WIDTH, FOOTER_HEIGHT, 
             c_yellow, false);

  header_draw();
  board_draw();
  footer_draw();

  graph_start();
}

void board_draw(){}

void footer_draw(){
  // Msg do footer
  mv_create(&view_footer, LBL_FOOTER_X , LBL_FOOTER_Y, LBL_FOOTER_NCHARS, MEDIUM_FONT, c_black, c_white);
  mv_show_text(&view_footer, "A vida continua...", ALIGN_LEFT);

}

// Cria o ecra original
void screen_draw(){
  game_draw();
}

int main(){
  screen_draw();  // Mostra o ecrã inicial

  Button botao = btn_new;
  return 0;
}

