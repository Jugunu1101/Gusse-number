#include<stdio.h>
#include<stdlib.h>
#include<time.h>
int main (){
srand(time(0));
int randomnumber = (rand() %100)+1;
int no_of_guessed = 0;
int guessed;
//printf("random number :%d\n",randomnumber);
do {
  printf("guess the number ");
  scanf("%d",&guessed);
  
  if(guessed > randomnumber){
    printf("small number dedo!\n");
  }
else  if (guessed < randomnumber) {
    printf(" big number dedo!\n");
  }
  else{
printf("congrats 🎉\n !!");
  }
  no_of_guessed++;
} while(guessed!= randomnumber);

printf("you guessed the number in %d guesses",no_of_guessed);
return 0;
}
