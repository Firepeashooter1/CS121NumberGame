#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
	int num = 1;

	srand(time(NULL));

	int PlayerGuess = 0;
	while(num == 1) {
		int x = rand();
		int y = x % 100;
		printf("Enter a number: ");
		scanf("%d", &PlayerGuess);
		
		if(PlayerGuess == y) {
			num = 0;
		}
	}

	return 0;
}
