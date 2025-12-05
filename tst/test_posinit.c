#include <stdlib.h>
#include <stdio.h>
#include "posinit.h"
#include "pieces.h"

void test_posinit(){

  struct world_t *w = world_init();

  pos_init(w);
  struct ensemble pieces_1;
  struct ensemble pieces_2;
  pieces_1=set_pieces(w, 1);
  pieces_2=set_pieces(w, 2);

  int exp1[4]={0,5,10,15};
  int exp2[4]={4,9,14,19};
  
  int c1=0;
  int c2=0;
  
  for (int k=0; k<pieces_1.MAX; k++){
    if (pieces_1.e[k] != exp1[k])
      c1+=1;
  }
  for (int k=0; k<pieces_1.MAX; k++){
    if (pieces_2.e[k] != exp2[k])
      c2+=1;
  }
    
    if ( (c1==0) && (c2==0) )
      printf("posinit pass\n");
    else
       printf("posinit fail\n");

}
