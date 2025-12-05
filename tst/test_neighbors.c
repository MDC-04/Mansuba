#include <stdio.h>
#include "neighbors.h"
#include "world.h"
#include "geometry.h"
#include <limits.h>

void test_neighbors()
{
  
  if ( (get_neighbor(7, -1)==6) && (get_neighbor(0, -1)==UINT_MAX) ){
    printf("get_neighbor pass\n");
      }
  else
    printf("get_neighbor fail\n");
  
  struct neighbors_t neighbors = get_neighbors(6);
  unsigned int t[8]={12,11,10,5,7,2,1,0};

  int c=0;
  for (int k=0; k<MAX_NEIGHBORS; k++){
    if ((neighbors.n[k]).i != t[k]){
      c+=1;
    }
  }
  if (c==0)
    printf("get_neighbors pass\n");
  else
    printf("get_neighbors fail\n");
  
}
