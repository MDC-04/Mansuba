#include "geometry.h"
#include "neighbors.h"
#include "world.h"
#include <stdio.h>
#include <limits.h>


/*void init_neighbors(unsigned int seed)
{
  seed=0; 
}
*/

/** Returns the neighbor of the place `idx`, in direction `d`, and
    UINT_MAX if there is no such neighbor (or any other kind of error) */

unsigned int get_neighbor(unsigned int idx, enum dir_t d)
{
  //test la validité de la position de idx sur le plateau de jeu
  if ( idx>=WORLD_SIZE)
    return UINT_MAX;
    
  //Gauche
  if ((idx != 0) && (idx % WIDTH !=0) && (d==WEST))
    return idx-1;

  //Droite
  if ( ((idx+1) % (WIDTH) !=0 ) && (d==EAST))
    return idx+1;
  
  //if ((idx==0) && (d==EAST))
  //return 1;
       
  //en Haut (tt sauf la ligne du dessus)
  if (idx>WIDTH-1 && d==NORTH)
    return idx-WIDTH;
  
  //en Bas (tout sauf la ligne du dessous)
  if (idx<WORLD_SIZE-WIDTH && d==SOUTH)
    return idx+WIDTH;

  //NEAST
  if ((idx>WIDTH-1) && ((idx+1) % WIDTH !=0) && (d==NEAST))
    return idx-WIDTH+1;
  
  //NWEST
  if ((idx>WIDTH-1) && ((idx) % WIDTH !=0) && (d==NWEST))
    return idx-WIDTH-1;
  
  //SEAST
  if ((idx<WORLD_SIZE-WIDTH) && ((idx+1) % WIDTH !=0) && (d==SEAST))
    return idx+WIDTH+1;
  
  //SWEST
  if ((idx<WORLD_SIZE-WIDTH) && (idx % WIDTH !=0) && (d==SWEST))
    return idx+WIDTH-1;

  else
    return UINT_MAX;

}


/** Returns the list of the neighbors of the place `idx`, terminated
    by UINT_MAX.  */

struct neighbors_t get_neighbors(unsigned int idx){

  struct neighbors_t neighbors;
  int p=0;
  enum dir_t k;
  
  for (k=SEAST; k<=NWEST; k++){
    if (get_neighbor(idx,k) != UINT_MAX) {
      (neighbors.n[p]).i = get_neighbor(idx, k);
      (neighbors.n[p]).d=k;
      p+=1;
    }
  }
  while (p<MAX_NEIGHBORS+1){
    (neighbors.n[p]).i=UINT_MAX;
    (neighbors.n[p]).d=0;
    p+=1;
  }
  
  return neighbors;
}
