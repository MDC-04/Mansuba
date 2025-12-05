#include "ensemble.h"
#include <limits.h>
#include <stdio.h>


struct ensemble* set_init(void)
{
  static struct ensemble s;
  for(int i=0; i<2*WORLD_SIZE; i++) 
    s.e[i] = 0;     
  s.MAX = 0;
  return &s;
}
  
