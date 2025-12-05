#include <stdio.h>
#include <stdlib.h>
#include "boucle_de_jeu.h"
#include "test_boucle_de_jeu.h"
#include "ensemble.h"
#include "pieces.h"
#include "world.h"

void test_boucle_de_jeu()
{
  struct world_t *world = world_init();
  world_set_sort(world, 1, 1);
  world_set(world, 1, 1);
  
  world_set_sort(world, 2, 2);
  world_set(world, 2, 1);

  world_set_sort(world, 5, 0);
  world_set(world, 5, 0);
  
  world_set_sort(world, 10, 0);
  world_set(world, 10, 0);
  
  world_set_sort(world, 7, 1);
  world_set(world, 7, 2);
  
  world_set_sort(world, 18, 1);
  world_set(world, 18, 1);
  
  world_set_sort(world, 9, 2);
  world_set(world, 9, 2);
  
  world_set_sort(world, 11, 1);
  world_set(world, 11, 1);
  
  world_set_sort(world, 11, 1);
  world_set(world, 11, 1);

  
  struct ensemble possible_moves;

  int mov= get_possible_moves(world, 7, &possible_moves, 2);
   
  if ( (mov==2) || (mov==15) || (mov==13) ||(mov==8) ||(mov==3) ||(mov==12) || (mov==1) )
    printf("get_possible_move pass\n");
  else
    printf("get_possible_move fail\n");

  
  move_piece(world, 7);
  
  if ( (world_get_sort(world, 7)==0) && (world_get(world, 7)==0) &&  (world_get_sort(world, 15)==1) && (world_get(world, 2)==1) )
    printf("move_pieces pass\n");
  else
    printf("move_pieces fail\n");
  

  if ( (next_player(2)==1) && (next_player(1)==2) )
    printf("next_player pass\n");
  else
    printf("next_player fail\n");
  
}
