#include "test_geometry.h"
#include "test_world.h"
#include "test_neighbors.h"
#include "test_moves.h"
#include "test_pieces.h"
#include "test_posinit.h"
#include "test_random.h"
#include "test_boucle_de_jeu.h"
#include <stdio.h>

int main()
{
  
  
  printf("test geometry.c :\n");
  test_geometry();


  printf("\n\n");
  
  printf("test world.c :\n");
  test_world();

  printf("\n\n");
  
  printf("test world.c :\n");
  test_neighbors();


  printf("\n\n");
  
  printf("test moves.c :\n");
  test_moves();


  printf("\n\n");
  
  printf("test pieces.c :\n");
  test_pieces();



  printf("\n\n");
  
  printf("test posinit.c :\n");
  test_posinit();

  printf("\n\n");
  
  printf("test random.c :\n");
  test_random();

   printf("\n\n");
  
  printf("test boucle_de_jeu.c :\n");
  test_boucle_de_jeu();
  
  return 0;
}
