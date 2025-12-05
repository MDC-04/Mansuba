#include "random.h"
#include <stdio.h>
#include <stdlib.h>


  
void test_random()
{
 
  struct ensemble set;
  set.e[0]=5;
  set.e[1]=4;
  set.e[2]=0;
  set.e[3]=2;
  set.e[4]=1;
  set.MAX=5;

  int rand=choose_random(set);

  if ( (rand==5) || (rand==4) || (rand==0) || (rand==2) || (rand==1) )
    printf("choose_random pass\n");
  else
     printf("choose_random pass\n");

  int rand2 = random_choice_not_zero(set);

  if ( (rand2 != 0) && ( (rand2==5) || (rand2==4) || (rand2==2) || (rand2==1)) )
    printf("random_choice_not_zero pass\n");
  else
     printf("random_choice_not_zero fail\n");
  
   

  struct ensemble set2;
  set2.e[0]=5;
  set2.e[1]=4;
  set2.e[2]=0;
  set2.e[3]=2;
  set2.e[4]=1;
  set2.MAX=5;
  
  shuffle(set2.e, 5);
	  

  if ( (set2.e[0] != set.e[0]) || (set2.e[1] != set.e[1]) || (set2.e[2] != set.e[2]) || (set2.e[3] != set.e[3]) || (set2.e[4] != set.e[4]) )
      printf("shuffle pass\n");
  else
    printf("shuffle fail\n");
     

    
  int player=get_random_player();
	  
  if ( (player==1) || (player==2) )
    printf("get_random_player pass\n");
  else
    printf("get_random_player fail\n");
}
	  
	       
