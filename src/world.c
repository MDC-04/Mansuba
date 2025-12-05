#include <stdio.h>
#include "geometry.h"
#include "world.h"
#include "neighbors.h"

struct cpl {
   int color;
   int sort;
};

struct world_t {
  struct cpl world[WORLD_SIZE];
};

struct world_t b;

struct world_t* world_init() {
   int i=0;
   while(i< WORLD_SIZE) {
      b.world[i].color = NO_COLOR;
      b.world[i].sort = NO_SORT;
      i++;
   }
   struct world_t *p=&b;
   return p;
}

enum color_t world_get(const struct world_t* b, unsigned int idx){
   return b->world[idx].color;
}
   
void world_set(struct world_t* b, unsigned int idx, enum color_t c){
   b->world[idx].color = c;
}
   
enum sort_t world_get_sort(const struct world_t* b, unsigned int idx) {
   return b->world[idx].sort;
}
   
 void world_set_sort(struct world_t* b, unsigned int idx, enum sort_t c){
   b->world[idx].sort=c;

 }
