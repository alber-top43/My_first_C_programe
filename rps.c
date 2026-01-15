//Rock Paper Scissors Game

#include <stdio.h>		//include the neccessary libraries
#include <stdlib.h>
#include <time.h>

 const int ROCK = 0;		// assing varible values
 const int PAPER = 1;		// const used therefore UPPERCASE
 const int SCISSORS =2;


/*srand function generates ramdon number betwwen 0 and 2 
and assigns it to playerOne and playerTwo*/

int main (void){

	int playerOne,playerTwo;
	srand(time(NULL));		// srand(NULL) represents the random seed  at run time 
	playerOne=rand () % 3;		
	playerTwo=rand () % 3;
	printf("Player one: %d\n", playerOne);
	printf("Player two: %d\n", playerTwo);

//conditional statemnt for all possible combinations

		if (playerOne == ROCK  && playerTwo == ROCK){		
			printf("Tie: Rock and Rock\n");
		}
			else if (playerOne == ROCK && playerTwo == PAPER)		//; after "else if" will end statement and nothing will be compiled after it
			{
			printf("Paper beats Rock\n");
		}
			else if (playerOne== ROCK && playerTwo == SCISSORS)
		{
			printf("Rock beats Scissors\n");
		}
			else if (playerOne== PAPER && playerTwo ==ROCK)
		{
			printf("Paper beats Rock\n");
		}
			else if (playerOne== PAPER && playerTwo ==PAPER)
		{	
			printf("Tie: Paper and Paper\n");
		}	
			else if (playerOne== PAPER && playerTwo == SCISSORS)
		{	
			printf("Scissors beats Paper\n");
		}	
			else if (playerOne==SCISSORS && playerTwo ==ROCK)
		{	
			printf("Rock beats Scissors\n");
		}
			else if (playerOne== SCISSORS && playerTwo ==PAPER)
		{	
			printf("Scissors beats Paper\n");
		}
			else if (playerOne == SCISSORS && playerTwo == SCISSORS)
			{
			printf("Tie: Scissors and Scissors\n");
		}

return 0;
}



