#ifndef __ENSEMBLE_H__
#define __ENSEMBLE_H__
#include "geometry.h"
#include "world.h"
#include "neighbors.h"

struct ensemble {
  int e[2*WORLD_SIZE];
  int MAX; //The number of elements useful in the previous array 
};

/*Initializes the structure set*/  
struct ensemble* set_init(void);
#endif

