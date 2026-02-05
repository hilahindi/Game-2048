#include <stdio.h>
#include <ctype.h>
#include <stdbool.h>
#include "game.h"

bool startNewGame(int* board, int size, int scoreToWIn, int* currentScore, int* bestScore, char input){
	input= checkingNewGame(input);
	if(input == 'E' || input == 'e'){
		endGame(board, size, currentScore, bestScore);
		return false;
	}
	printf("------------ STARTING A GAME ------------ \n");
	printf("        Highest title for a win %d        \n", scoreToWIn);
	printf("----------------------------------------- \n");	
	printf("\n");
	printf("Score %d Best %d \n", *currentScore, *bestScore);
	cleaningBoard(board, size);
	randomOption(board, size);
	randomOption(board, size);
	printGameBoard(board, size);
	return true;
}



bool losingGame (int* board, int size){
	for(int row=0; row<size; row++){
		for(int col=0; col<size; col++){
			if(*(board + size * row + col) == 0) return false;
			if(col+1<size && *(board + size * row + col) == *(board + size * row + (col + 1))) return false;
			if(row+1<size && *(board + size * row + col) == *(board + size * (row+1) + col)) return false;
		}
	}
	return true;		
}



void endGame(int* board, int size, int* currentScore, int* bestScore){
	printf("Ending previous game - your score %d best score %d \n", *currentScore, *bestScore);
	printf("\nBye Bye \n");
	printf("\n");
	cleaningBoard(board, size);
}


void runGame(int* board, int size, int scoreToWIn, int* currentScore, int* bestScore, bool* winning){
	bool moving;
	bool losing;
	char input;
	while (1){
		losing=losingGame(board, size);
		if(losing) {
			printf("Game over your score is %d \n", *currentScore);
			*currentScore=0;
			input= getInputFromMenu();
			if(!startNewGame(board, size, scoreToWIn, currentScore, bestScore, input)) return;
		}
		
		input= getInputFromMenu();
		input= checkInput(input);
		
		if(input == 'N' || input == 'n'){
			printf("Ending previous game - your score %d best score %d \n", *currentScore, *bestScore);
			printf("\n");
			*currentScore=0;
			startNewGame(board, size, scoreToWIn, currentScore, bestScore, input);
			continue;
		}
		
		else if (input == 'R' || input == 'r') moving= right(board, size, scoreToWIn, currentScore, bestScore, winning);
		
		else if (input == 'L' || input == 'l') moving= left(board, size, scoreToWIn, currentScore, bestScore, winning);
		
		else if (input == 'U' || input == 'u') moving= up(board, size, scoreToWIn, currentScore, bestScore, winning);
		
		else if (input == 'D' || input == 'd') moving= down(board, size, scoreToWIn, currentScore, bestScore, winning);
		
		else if(input == 'E' || input == 'e'){
			endGame(board, size, currentScore, bestScore);	
			return;
		}
		
		if(!moving){
			printf("Nothing to move in this direction, choose another option \n");
			continue;
		}
		
		printf("Score %d Best %d \n", *currentScore, *bestScore);

		if (*winning){
			printGameBoard(board, size);
			printf("You won %d!- Ending game \n", scoreToWIn); 
			*currentScore=0;
			*winning=false;
			input= getInputFromMenu();
			if(!startNewGame(board, size, scoreToWIn, currentScore, bestScore, input)) return;
			continue;	
		}
		randomOption(board, size);
		printGameBoard(board, size);	
	}	

}



void playGame(int* board, int size, int scoreToWIn){
	int currentScore=0;
	int bestScore=0;
	bool winning=false;
	printGameBoard(board, size);
	char input= getInputFromMenu();
	if(!startNewGame(board, size, scoreToWIn, &currentScore, &bestScore, input)) return;
	runGame(board, size, scoreToWIn, &currentScore, &bestScore, &winning);
}











