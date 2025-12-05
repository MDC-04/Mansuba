#include <stdio.h>
#include <stdlib.h>
#include "pieces.h"
#include "world.h"

void test_pieces()
{

  struct world_t * w;
  w=world_init();
  
  world_set(w, 1, 1);
  world_set(w, 2, 2);
  world_set(w, 5, 1);
  world_set(w, 7, 2);
  world_set(w, 18, 1);
  world_set(w, 9, 2);
  world_set(w, 11, 1);

  struct ensemble pieces;
  pieces=set_pieces(w, 1);

  int expect[4]={1,5,11,18};
  int c=0;
  
  for (int k=0; k<pieces.MAX; k++){    
    if ( pieces.e[k] != expect[k] )
      c+=1;
  }

  if (c==0)
    printf("set_pieces pass\n");
  else
    printf("set_pieces fail\n");
  
}
