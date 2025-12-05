#ifndef __PIECES_H__
#define __PIECES_H__
#include <stdio.h>
#include "geometry.h"
#include "ensemble.h"

//A function that set the pieces's positions in the array of the structure
struct ensemble set_pieces(struct world_t* world, enum color_t c);
#endif
