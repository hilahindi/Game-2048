#include <stdbool.h>
#include "movement.h"
#include "board.h"
#include "input.h"

bool startNewGame(int* board, int size, int scoreToWIn, int* currentScore, int* bestScore, char input);
bool losingGame (int* board, int size);
void endGame(int* board, int size, int* currentScore, int* bestScore);
void runGame(int* board, int size, int scoreToWIn, int* currentScore, int* bestScore, bool* winning);
void playGame(int* board, int size, int scoreToWIn);



