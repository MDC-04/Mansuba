#include <stdio.h>
#include "geometry.h"
#include "world.h"
#include "neighbors.h"
#include "ensemble.h"
#include "random.h"
#include <limits.h>


/*A boolean that returns 1 if the specified simple move is possible and 0 if it's not*/
int verifie_simple_move(struct world_t* b, unsigned int idx, enum color_t c, enum dir_t d);

/*A function that applies the simple move if possible*/
int simple_move(struct world_t* b, unsigned int idx, enum color_t c, enum dir_t d);

/*A boolean that returns 1 if the specified simple jump is possible and 0 if it's not*/
int verifie_simple_jump(struct world_t* b, unsigned int idx, enum color_t c, enum dir_t d);

/*A function that applies the simple jump if possible*/
int simple_jump(struct world_t* b, unsigned int idx, enum color_t c, enum dir_t d);

/*A boolean that returns 1 if all jumps are possible and 0 if it's not*/
int verifie_multiple_jump(struct world_t* b, unsigned int idx, enum color_t c, enum dir_t d);

/*A function that applies the multiple jumps starting from an index and with a direction*/
int multiple_jump(struct world_t* b, unsigned int idx, enum color_t c, enum dir_t d);
