#include "input.h"
#include <stdio.h>
#include <ctype.h>

char getInputFromMenu(){   // function to print menu and getting a char from user
	printf("\n");
	printf("\n");
	printf("Please choose one of the following options: \n");
	printf("N/n - New Game \n");
	printf("R/r - Move Right \n");
	printf("L/l - Move Left \n");
	printf("U/u - Move Up \n");
	printf("D/d - Move Down \n");
	printf("E/e - Exit \n");
	char input;
	do {
		scanf("%c", &input);
	} while (isspace(input));
	return input;
}



char checkInput(char input){   // function to check input if it's in the range 
	while (input!= 'N' && input!= 'n' && input!= 'R' && input!= 'r' && input!= 'L' && input!= 'l' && input!= 'U' && input!= 'u' && input!= 'D' && input!='d' && input!='E' && input!= 'e'){
	printf("Wrong option \n");
	input=getInputFromMenu();
	}
	return input;
}



char checkingNewGame(char input){   // function to checking input if it's n / N 
	while (input!= 'N' && input!= 'n' && input!= 'E' && input!= 'e'){
		input=checkInput(input);
		if(input == 'N' || input == 'n' || input == 'E' || input == 'e') continue;
		printf("Need to start game first \n");
		input= getInputFromMenu();	
	}
	return input;
}


