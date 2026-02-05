#include "board.h"
#include <stdio.h>
#include <ctype.h>
#include <stdlib.h>

void printLines(int size){
	int lines= size*8-(size-1);
	for(int i=0; i<lines; i++){
		printf("-");	
	}
	printf("\n");
}


void printGameBoard(int* board, int size){
	printLines(size);
	for(int i=0; i<size; i++){
		for(int j=0; j<size; j++){
			printf("|");
			if(*(board + size * i + j) < 10) printf("    ");
			else printf("   ");
			if(*(board + size * i + j) != 0){
				printf("%d", *(board + size * i + j));
				printf(" ");
			}
			else{
				printf("  ");
			}
		}
		printf("|");
		printf("\n");
		printLines(size);
	}
}




void randomOption(int* board, int size){
	int row, col;
	do {
		row= rand() % (size);
		col= rand() % (size);
	} while (*(board + size * row + col) != 0);
	
	int randomNum= rand() % 10;
	if (randomNum >= 0 && randomNum <=2){
		*(board + size * row + col) = 4;
	}
	else {
		*(board + size * row + col) = 2;
	}
}



void cleaningBoard(int* board, int size){
	for(int row=0; row<size; row++){
		for(int col=0; col<size; col++){
			*(board + size * row + col) = 0;
		}
	}
}
