#include <stdio.h>
#include "geometry.h"
#include "world.h"
#include "neighbors.h"
#include "ensemble.h"
#include "pieces.h"
#include "random.h"
#include "posinit.h"
#include "victoires.h"
#include "moves.h"
#include "boucle_de_jeu.h"



int main(int MAX_TURNS,char* argv[])
{
  (void)argv;
  struct world_t* w = world_init();
  pos_init(w);
  enum color_t BLACK = 1;
  enum color_t WHITE = 2;
  struct ensemble black_pieces = set_pieces(w,BLACK);
  struct ensemble white_pieces = set_pieces(w,WHITE);
  unsigned int turn = 1;
  show(w); //shows the initial form of the world
  enum color_t current_player = get_random_player(); //calls a player to start the game
  int p;
  //The game will start now !!
  while ((int)turn < MAX_TURNS+1) {
    if (current_player == BLACK) {
      p = choose_random_piece_belonging_to(black_pieces);
      move_piece(w, p);
      black_pieces=set_pieces(w, BLACK);
    }
    else if (current_player == WHITE) {
      p = choose_random_piece_belonging_to(white_pieces);
      move_piece(w, p);
      white_pieces = set_pieces(w, WHITE);
    }
    show(w);
    //The turn is over here and it's time to see if it's the end of the game by controlling victory conditions
    if (simple_victory_BLACK(w) == 1) {
      turn = MAX_TURNS+2;
      printf("The BLACK player won !!\n");
    }
    else if (simple_victory_WHITE(w) == 1) {
      turn = MAX_TURNS+2;
      printf("The WHITE player won !!\n");
    }
    else {
      current_player = next_player(current_player);
      turn ++;
    }
  }
  
  if ((int)turn == MAX_TURNS+1) {
    show(w);
    printf("It's a draw :(\n");
  }
}
