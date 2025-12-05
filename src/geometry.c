#include <stdio.h>
#include "geometry.h"

const char* place_to_string(enum color_t c, enum sort_t s)
{
  if (s==0 && c==0)
    return "la position est libre !";

  else if (c==1 && s==1)
    return "le pion est noir";

  else if (c==2 && s==1)
    return "le pion est blanc";

  else
    return "il y a une erreur";
}



const char* dir_to_string(enum dir_t d)
{
  switch (d) {

  case NO_DIR:
    return "pas de direction";
    break;
  case EAST:
    return "à droite";
    break;
  case NEAST:
    return "diagonale en haut à droite";
    break;
  case NORTH:
    return "en haut";
    break;
  case NWEST:
    return "diagonale en haut à gauche";
    break;
  case WEST:
    return "à gauche";
    break;
  case SWEST:
    return "diagonale en bas à gauche";
    break;
  case SOUTH:
    return "en bas";
    break;
  case SEAST:
    return "diagonale en bas à droite";
    break;
  default :
    return "erreur";
    break;
  }
}
