#include "movement.h"
#include <stdbool.h>


void moveRightAndLeft (int* board, int size, int row, int startCol, int colStep, bool* moving){
	for (int moves=0; moves<size-1; moves++){
		for(int col=startCol; (col>=0 && col<size); col+=colStep){
			if((col+colStep>=0 && col+colStep<size) && (*(board + size * row + col)==0) && *(board + size * row + (col+colStep))!=0) {
				*(board + size * row + col) = *(board + size * row + (col+colStep));
				*(board + size * row + (col+colStep))=0;
				*moving=true;
			}
		}
	}
}


void mergeRightAndLeft(int* board, int size, int row, int startCol, int colStep, int scoreToWIn, int* currentScore, int* bestScore, bool* winning, bool* moving){
	for(int col=startCol; (col>=0 && col<size); col+=colStep){
		if((col+colStep>=0 && col+colStep<size) && (*(board + size * row + col) == *(board + size * row + (col+colStep))) && (*(board + size * row + col)!=0)){
			*(board + size * row + col) *= 2;
			*(board + size * row + (col+colStep)) = 0;
			*moving=true;
			*currentScore = *currentScore + *(board + size * row + col);
			if(*currentScore > *bestScore){
				*bestScore=*currentScore;
			}
			if (*(board + size * row + col)==scoreToWIn){
				*winning=true;
			}
		}		
	}
}



void moveUpAndDown(int* board, int size, int col, int startRow, int rowStep, bool* moving){
	for (int moves=0; moves<size-1; moves++){
		for(int row=startRow; (row>=0 && row<size); row+=rowStep){
			if((row+rowStep>=0 && row+rowStep<size) && (*(board + size * row + col)==0) && *(board + size * (row+rowStep) + col)!=0) {
				*(board + size * row + col) = *(board + size * (row+rowStep) + col);
				*(board + size * (row+rowStep) + col)=0;
				*moving=true;
			}
		}
	}
}


void mergeUpAndDown(int* board, int size, int col, int startRow, int rowStep, int scoreToWIn, int* currentScore, int* bestScore, bool* winning, bool* moving){

	for(int row=startRow; (row>=0 && row<size); row+=rowStep){
		if((row+rowStep>=0 && row+rowStep<size) && (*(board + size * row + col) == *(board + size * (row+rowStep) + col)) && (*(board + size * row + col)!=0)){
			*(board + size * row + col) *= 2;
			*(board + size * (row+rowStep) + col) = 0;
			*moving=true;
			*currentScore = *currentScore + *(board + size * row + col);
			if(*currentScore > *bestScore){
				*bestScore=*currentScore;
			}
			if (*(board + size * row + col)==scoreToWIn){
				*winning=true;
			}
		}
	}
}





bool right(int* board, int size, int scoreToWIn, int* currentScore, int* bestScore, bool* winning){
	bool moving= false;    // for checking if there is at least one move to right
	for (int row=0; row<size; row++){
		moveRightAndLeft(board, size, row, size-1, -1 , &moving);
		mergeRightAndLeft(board, size, row, size-1, -1, scoreToWIn, currentScore, bestScore, winning, &moving);
		moveRightAndLeft(board, size, row, size-1, -1 , &moving);
	}
	
	return moving;
}


bool left(int* board, int size, int scoreToWIn, int* currentScore, int* bestScore, bool* winning){
	bool moving= false;    // for checking if there is at least one move to right
	for (int row=0; row<size; row++){
		moveRightAndLeft(board, size, row, 0, 1 , &moving);
		mergeRightAndLeft(board, size, row, 0, 1, scoreToWIn, currentScore, bestScore, winning, &moving);
		moveRightAndLeft(board, size, row, 0, 1 , &moving);
	}
	
	return moving;
}





bool up(int* board, int size, int scoreToWIn, int* currentScore, int* bestScore, bool* winning){
	bool moving= false;    // for checking if there is at least one move to right
	for (int col=0; col<size; col++){
		moveUpAndDown(board, size, col, 0, 1, &moving);
		mergeUpAndDown(board, size, col, 0, 1, scoreToWIn, currentScore, bestScore, winning, &moving);
		moveUpAndDown(board, size, col, 0, 1, &moving);
	}
	
	return moving;
}



bool down(int* board, int size, int scoreToWIn, int* currentScore, int* bestScore, bool* winning){
	bool moving= false;    // for checking if there is at least one move to right
	for (int col=0; col<size; col++){
		moveUpAndDown(board, size, col, size-1, -1, &moving);
		mergeUpAndDown(board, size, col, size-1, -1, scoreToWIn, currentScore, bestScore, winning, &moving);
		moveUpAndDown(board, size, col, size-1, -1, &moving);
		
	}
	
	return moving;
}





