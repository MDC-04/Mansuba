#include <stdio.h>
#include "geometry.h"
#include "world.h"
#include "ensemble.h"
#include "pieces.h"
#include "random.h"
#include "moves.h"





int choose_random_piece_belonging_to(struct ensemble pieces)
{
   return choose_random(pieces);
}

/*__________________________________________________ */
/*__________________________________________________*/

int get_possible_moves(struct world_t* w, int p, struct ensemble* possible_moves, enum color_t current_player) //This function is devided in 3 parts
{
  struct ensemble A = {0};
  struct ensemble B = {0};
  struct ensemble C = {0};
  A.MAX = B.MAX = C.MAX = 8;
  //All these are arrays useful for the function
  int i = 0;
  int j = -4;
  while ((i<8) && (j<5)) {
    if (j==0)
      j++;
    else {
      if (verifie_simple_move(w, p, current_player, j) == 1)
	A.e[i] = j; //The number representing the direction
      i++;
      j++;
    }
  }
  int d1 = random_choice_not_zero(A);
  /*------------------------------------------------------------*/
  int a = 0;
  int b = -4;
  while ((a<8) && (b<5)) {
    if (b==0)
      b++;
    else {
      if (verifie_simple_jump(w, p, current_player, b) == 1)
	B.e[a] = b; //The number representing the direction
      a++;
      b++;
    }
  }
  int d2 = random_choice_not_zero(B);
  /*------------------------------------------------------------*/
  int z = 0;
  int t = -4;
  while ((z<8) && (t<5)) {
    if (t==0)
      t++;
    else {
      if (verifie_multiple_jump(w, p, current_player, t) == 1)
	C.e[z] = t; //The number representing the direction
      z++;
      t++;
    }
  }
  int d3 = random_choice_not_zero(C);
  /*------------------------------------------------------------*/
  possible_moves->e[0] = d1; //Saves the direction choosen for the simple move
  possible_moves->e[1] = d2; //Saves the direction choosen for the simple jump
  possible_moves->e[2] = d3; //Saves the direction choosen for the multiple jump
  possible_moves->MAX = 3;
  if (d3 != 0) 
    return 3;
  else if ((d3 == 0) && (d2 != 0)) 
    return 2;
  else if ((d3 == 0) && (d2 == 0) && (d1 != 0)) 
    return 1;
  else
    return 0;
}

/*__________________________________________________*/
/*__________________________________________________*/


int move_piece(struct world_t* w, int p)
{
  int c = world_get(w, p);
  struct ensemble possible_moves={0};
  int r = get_possible_moves(w, p, &possible_moves, c);
  if (r == 3) {
    multiple_jump(w, p, c, possible_moves.e[2]);
    return 1;
  }
  else if (r == 2) {
    simple_jump(w, p, c, possible_moves.e[1]);
    return 1;
  }
  else if (r == 1) {
    simple_move (w, p, c, possible_moves.e[0]);
    return 1;
  }
  else if (r == 0)
    return 0;

  return 0;
}
      
/*__________________________________________________*/      
/*__________________________________________________*/

int next_player(enum color_t c)
{
  if (c == 1)
    return 2;
  
  return 1;
}

/*__________________________________________________*/      
/*__________________________________________________*/

void show(struct world_t* w) //A function that draws the game's world
{
  int k = 0;
  while(k<WORLD_SIZE) {
    printf("(%d", world_get(w, k));
    printf("%d)", world_get_sort(w, k));
    if((k+1)%WIDTH == 0) {
      printf("\n");
      printf("\n");
    }
    k++;
  }
  printf("\n");
  printf("\n");
}
