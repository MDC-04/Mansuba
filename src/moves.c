#include <stdio.h>
#include "geometry.h"
#include "world.h"
#include "neighbors.h"
#include "ensemble.h"
#include "moves.h"
#include "random.h"
#include <limits.h>

int verifie_simple_move(struct world_t* b, unsigned int idx, enum color_t c, enum dir_t d)
{
  //We test first if the place is free
  enum color_t idxc = world_get(b, idx);
  int x = get_neighbor(idx, d);
  if (x != -1){
    enum color_t xc = world_get(b, x);
    enum sort_t xs = world_get_sort(b, x);
    if ((xc == 0) && (xs == 0) && (idxc == c))
      return 1;
    else
      return 0;
  }
  else
    return 0;
}




int simple_move(struct world_t* b, unsigned int idx, enum color_t c, enum dir_t d)
{
  //We test first if the place is free
  enum color_t idxc = world_get(b, idx);
  int x = get_neighbor(idx, d);
  enum color_t xc = world_get(b, x);
  enum sort_t xs = world_get_sort(b, x);
  if ((xc == 0) && (xs == 0) && (idxc == c)) {
    world_set(b, x, idxc);
    world_set_sort(b, x, 1);
    world_set(b, idx, 0);
    world_set_sort(b, idx, 0);
    return 1;
  }
  else
    return 0;
}



int verifie_simple_jump(struct world_t* b, unsigned int idx, enum color_t c, enum dir_t d)
{
  enum color_t idxc = world_get(b, idx);
  int v = get_neighbor(idx, d);
  if (v == -1)
    return 0;
  else {
    enum color_t vc = world_get(b, v);
    //printf("%d\n", vc);
    enum sort_t vs = world_get_sort(b, v);
    if ((vc == 0) && (vs == 0))
      return 0;
    else if (vc == idxc)
      return 0;
    else {
      int w = get_neighbor(v, d);
      if ((w<0) || (w>WORLD_SIZE-1)) //ajout de UINT_MAX ?
	return 0;
      else {
	enum color_t wc = world_get(b, w);
	enum sort_t ws = world_get_sort(b, w);
	if ((wc == 0) && (ws == 0) && (idxc == c))
	  return 1;
	else return 0;
      }
    }
  }
}


int simple_jump(struct world_t* b, unsigned int idx, enum color_t c, enum dir_t d)
{
  enum color_t idxc = world_get(b, idx);
  int v = get_neighbor(idx, d);
  enum color_t vc = world_get(b, v);
  enum sort_t vs = world_get_sort(b, v);
  if ((vc == 0) && (vs == 0))
    return 0;
  else if (vc == idxc)
    return 0;
  else {
    int w = get_neighbor(v, d);
    if ((w<0) || (w>WORLD_SIZE-1))
      return 0;
    else {
      enum color_t wc = world_get(b, w);
      enum sort_t ws = world_get_sort(b, w);
      if ((wc == 0) && (ws == 0) && (idxc == c)) {
        world_set(b, w, idxc);
        world_set_sort(b, w, 1);
        world_set(b, idx, 0);
        world_set_sort(b, idx, 0);
        world_set(b, v, 0);
        world_set_sort(b, v, 0);
	return 1;
	}
      else return 0;
    }
  }
}



int verifie_multiple_jump(struct world_t* b, unsigned int idx, enum color_t c, enum dir_t d)
{
  int D[8] = {-4, -3, -2, -1, 1, 2, 3, 4}; //An array which contains the directions
  unsigned int x = idx;
  int dir = d;
  unsigned int a = get_neighbor(x, dir);
  unsigned int e = get_neighbor(a, dir);
  if (verifie_simple_jump(b, x, c, dir) == 0)
    return 0;
  else {
    shuffle(D, 8);
    if (verifie_simple_jump(b, e, c, D[0]) == 0)
      return 0;
    else {
      unsigned int y = get_neighbor(e, D[0]);
      x = get_neighbor(y, D[0]);
      shuffle(D,8);
      dir = D[0];
      while(verifie_simple_jump(b, x, c, dir) == 1) {
	unsigned int q = get_neighbor(x, dir);
	x = get_neighbor(q, dir);
	shuffle(D, 8);
	dir = D[0];
      }
      return 1;
    }
  }
}



int multiple_jump(struct world_t* b, unsigned int idx, enum color_t c, enum dir_t d)
{
  int D[8] = {-4, -3, -2, -1, 1, 2, 3, 4}; //An array which contains the directions
  unsigned int x = idx;
  int dir = d;
  unsigned int a = get_neighbor(x, dir);
  unsigned int e = get_neighbor(a, dir);
  if (verifie_simple_jump(b, x, c, dir) == 0)
    return 0;
  else {
    simple_jump(b, x, c, dir);
    shuffle(D, 8); //To shuffle the direction's array and get a new one
    if (verifie_simple_jump(b, e, c, D[0]) == 0)
      return 0;
    else {
      simple_jump(b, e, c, D[0]);
      unsigned int y = get_neighbor(e, D[0]);
      x = get_neighbor(y, D[0]);
      shuffle(D, 8);
      dir = D[0];
      while(verifie_simple_jump(b, x, c, dir) == 1) {
	simple_jump(b, x, c, dir);
	unsigned int q = get_neighbor(x, dir);
	x = get_neighbor(q, dir);
	shuffle(D, 8);
	dir = D[0];
      }
      return 1;
    }
  }
}
