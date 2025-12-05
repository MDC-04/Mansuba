#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include "random.h"


int choose_random(struct ensemble pieces)
{
  int r = rand()%pieces.MAX; //We chose randomly an index 
  return pieces.e[r]; //We return the value in this index
}

int random_choice_not_zero(struct ensemble pieces)
{
  int c = 0;
  for(int k=0; k<pieces.MAX; k++){
    if (pieces.e[k] != 0){
      c++;
    }
  }
  if (c == 0)
    return 0;
  else {
    if (c == pieces.MAX-1)
      return choose_random(pieces);
    else {
      struct ensemble Y;
      Y.MAX = 0;
      int i = 0;
      int j = 0;
      while ((i<pieces.MAX) && (j<c)) {
	if (pieces.e[i] != 0) {
	  Y.e[j] = pieces.e[i];
	  Y.MAX++;
	  i++;
	  j++;
	}
	else if (pieces.e[i] == 0)
	  i++;
      }
      return choose_random(Y);
    }
  }
}


void shuffle(int *X, int l)
{
  int tmp;
  for(int p=0; p<l; p++) {
    int q = rand()%l;
    tmp = X[p];
    X[p] = X[q];
    X[q] = tmp;
  }
}

int get_random_player()
{
  return rand()%2+1;
}




