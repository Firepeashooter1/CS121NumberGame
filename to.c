/*Algerithom
 *
 * main();
 *  char[20] UserName
 *  int guess starts -999
 *  int right will be randomly genorated later
 *  int turns start at 0
 *  int keepGoing start true
 *
 *
 *  genarate a random between 1 and 100 put in correct
 *  ask for users name
 *  store it in UserName
 *
 *  greet the user with their name
 *
 *  while keepGoing is true
 *   incrrement turns
 *   ask for a number
 *   put it in guess
 *   if guess is less than correct
 *    print to low
 *   else if guess is greater than correct
 *   	print to high
 *   else
 *    print you got it
 *    set KeepGoing to false
 *
 *
 *
 *   if turns is < 7:
 *    say great
 *   else if turns > 7:
 *   	say you could do better
 *   else:
 *    say pretty good
 *
 *
 *
 */

#include <stdio.h>
#include <stdib.h>
#include <time.h>
#include <stdbool.h>

int main() {
	char userName[20];
	int turns = 0;
	int guess = -999;
	int keepGoing = true;

	srand(time(NULL));

	int correct = (rand() % 100) + 1;

	printf("Hi. Whats your name? ");
	scanf("%s", userName);

	printf("Play a game, %s \n", userName);

	while (keepGoing) {
		turns++;
		printf("turn %d: Please enter a number. ", turns);
		scanf(%d, &guess);

		if (guess < correct) {
			printf("to low");
		} else if (guess > correct) {
			printf("to high");
		} else {
			printf("Correct");
			keepGoing = false;
		} //end if
		 
	} //end while
	  
	return 0;

} //end main

		

