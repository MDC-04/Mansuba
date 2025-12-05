#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include "ensemble.h"


//A function that returns a randomly choosen element in the array of the structure
int choose_random(struct ensemble s);

//A function that returns a randomly choosen element that isn't equal to zero from the array of the structure
int random_choice_not_zero(struct ensemble s);

//A function that takes an array as parameter and shuffles its elements
void shuffle(int *t, int l);

//A function that chooses a random player 
int get_random_player();
