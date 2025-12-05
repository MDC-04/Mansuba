#include <stdio.h>
#include <stdlib.h>
#include "world.h"

void test_world()
{
  struct world_t *world = world_init();
  int idx=11;
  if ( (world_get_sort(world, 11)==0) && (world_get(world, 11)==0)){
    printf("world_init pass\n");
    printf("world_get pass\n");
    printf("world_get_sort pass\n");
  }
  else {
    printf("world_init fail\n");
    printf("world_get fail\n");
    printf("world_get_sort fail\n");
  }
  
  world_set(world, idx, 2);

  if ( world_get(world, idx)==2)
  printf("world_set pass\n");
  else
    printf("world_set fail\n");

  world_set_sort(world, idx, 1);

  if ( world_get_sort(world, idx)==1)
  printf("world_set_sort pass\n");
  else
    printf("world_set_sort fail\n");


  if ( (world_get(world, WORLD_SIZE+5)==0) && (world_get_sort(world, WORLD_SIZE +5)==0) )
    printf("idx out of World_size function returns 0 pass");
  else
    printf("idx out of World_size function returns 0 fail\n");
 
}
