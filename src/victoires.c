#include <stdio.h>
#include "world.h"
#include "geometry.h"
#include "victoires.h"

//After each turn of the BLACK player, this function will decide if he won or not
int simple_victory_BLACK(struct world_t* w)
{
  for (int k=WIDTH-1; k<WORLD_SIZE; k+=WIDTH) {
    if ( world_get (w, k) == 1)
      return 1;
  }
  return 0;
}

//After each turn of the WHITE player, this function will decide if he won or not
int simple_victory_WHITE(struct world_t* w)
{
  for (int l=0; l<WORLD_SIZE; l+=WIDTH) {
    if ( world_get(w, l) == 2)
      return 1;
  }
  return 0;
}

int complex_victory_BLACK(struct world_t* w)
{
  int bl=0;
  for (int a=WIDTH-1; a<WORLD_SIZE; a+=WIDTH) {
    if ( world_get(w, a) == 1)
      bl++;
    else
      bl+=0;
  }
  if (bl == HEIGHT)
    return 1;
  else
    return 0;
}

int complex_victory_WHITE(struct world_t* w)
{
  int wt=0;
  for (int b=0; b<WORLD_SIZE; b+=WIDTH) {
    if ( world_get(w, b) == 2)
      wt ++;
    else
      wt +=0;
  }
  if (wt == HEIGHT)
    return 1;
  else
    return 0;
}
			   
  
  
  
