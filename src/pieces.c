#include <stdio.h>
#include "geometry.h"
#include "ensemble.h"
#include "pieces.h"


struct ensemble set_pieces(struct world_t* w, enum color_t c)
{
  struct ensemble pieces;
  int s = 0;
  for (int i=0; i<WORLD_SIZE; i++) {
    if (world_get(w, i) == c) {
      pieces.e[s] = i;
      s++;
    }
  }
  pieces.MAX = s;
  return pieces;
}
