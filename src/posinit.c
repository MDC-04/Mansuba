#include <stdio.h>
#include "geometry.h"
#include "world.h"
#include "ensemble.h"
#include "pieces.h"
#include "posinit.h"

void pos_init(struct world_t* b)
{
  for (int k=0; k<WORLD_SIZE; k+=WIDTH) {
    world_set(b, k, 1);
    world_set_sort(b, k, 1);
  }
  for (int l=WIDTH-1; l<WORLD_SIZE; l+=WIDTH) {
    world_set(b, l, 2);
    world_set_sort(b, l, 1);
  }
}
      
    
    
  
  
