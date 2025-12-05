#ifndef __VICTOIRES_H__
#define __VICTOIRES_H__
#include <stdio.h>
#include "geometry.h"
#include "world.h"


//Function representing the simple victory of the BLACK
int simple_victory_BLACK(struct world_t* w);

//Function representing the simple victory of the WHITE
int simple_victory_WHITE(struct world_t* w);

//Function representing the complex victory of the BLACK
int complex_victory_BLACK(struct world_t* w);

//Function representing the complex victory of the WHITE
int complex_victory_WHITE(struct world_t* w);
#endif

