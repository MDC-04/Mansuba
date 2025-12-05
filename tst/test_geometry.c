#include <stdio.h>
#include <stdlib.h>
#include "geometry.h"
#include <string.h>

void test_geometry()
{
  char *str1="le pion est noir";
  char* str2="le pion est blanc";
  char* str3= "il y a une erreur";
  if ((strcmp(place_to_string(1, 1), str1)==0) && (strcmp(place_to_string(2, 1), str2)==0) && (strcmp(place_to_string(2,0), str3))==0 ){
    printf("place_to_string pass\n");
  }
  else
    printf("place_to_string fail\n");
  char* str4="à gauche";
  if (strcmp(dir_to_string(-1), str4)==0){
    printf("dir_to_string pass\n");
  }
  else
    printf("dir_to_string fail\n");
}

