#ifndef _BOUCLE_DE_JEU_H_
#define _BOUCLE_DE_JEU_H_
#include "random.h"

//choose a random piece from the pieces given in parameter
int choose_random_piece_belonging_to(struct ensemble pieces);

//save the possible moves for the chosen piece in a structure
int get_possible_moves(struct world_t* w, int p, struct ensemble* possible_moves, enum color_t current_player);

//A function which execute the move
int move_piece(struct world_t* w, int p);

//A function which calls a player for the next turn
int next_player(enum color_t c);

//A function that draws the game's world
void show(struct world_t* w); 



#endif
