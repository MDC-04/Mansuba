#include <stdio.h>
#include "moves.h"
#include <limits.h>
#include "neighbors.h"
#include "ensemble.h"
#include "random.h"


void test_moves()
{
  struct world_t *world = world_init();
  
  world_set_sort(world, 1, 1);
  world_set(world, 1, 1);
  
  world_set_sort(world, 2, 2);
  world_set(world, 2, 2);

  world_set_sort(world, 5, 0);
  world_set(world, 5, 0);
  
  world_set_sort(world, 10, 1);
  world_set(world, 10, 1);
  
  world_set_sort(world, 7, 2);
  world_set(world, 7, 2);
  
  world_set_sort(world, 18, 1);
  world_set(world, 18, 1);
  
  world_set_sort(world, 9, 2);
  world_set(world, 9, 2);
  
  world_set_sort(world, 11, 1);
  world_set(world, 11, 1);
  
  world_set_sort(world, 11, 1);
  world_set(world, 11, 1);
  
  
  if (verifie_simple_move(world, 7, 2, -4)==1)
    printf("verifie_simple_move pass\n");
  else
    printf("verifie_simple_move fail\n");

  simple_move(world, 7, 2, -4);

  if ( (world_get_sort(world, 7)==0) && (world_get(world, 7)==0) && (world_get_sort(world, 13)==1) && (world_get(world, 13)==2))
    printf("simple_move pass\n");
  else
    printf("simple_move fail\n");
												  
  world_set_sort(world, 7, 2);
  world_set(world, 7, 2);
  
  if (verifie_simple_jump(world, 7, 2, -2)==1)
    printf("verifie_simple_jump pass\n");
  else
    printf("verifie_simple_jump fail\n");

  simple_jump(world, 7, 2, -2);

  if ( (world_get_sort(world, 7)==0) && (world_get(world, 7)==0) && (world_get_sort(world, 15)==1) && (world_get(world, 15)==2))
    printf("simple_jump pass\n");
  else
    printf("simple_jump fail\n");

  world_set_sort(world, 7, 2);
  world_set(world, 7, 2);

  world_set_sort(world, 15, 0);
  world_set(world, 15, 0);
  
  
  if (verifie_multiple_jump(world, 7, 2, -2)==1)
    printf("verifie_multiple_jump pass\n");
  else
    printf("verifie_multiple_jump pass\n");
  
  multiple_jump(world, 7, 2, -2);

  if ( (world_get_sort(world, 7)==0) && ( world_get(world, 7)==0) && ( world_get_sort(world, 5)==1) &&  (world_get(world, 15)==2))
    printf("multiple_jump pass\n");
  else
    printf("multiple_jump pass\n");
  
}
