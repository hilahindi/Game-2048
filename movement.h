
#include <stdbool.h>

void moveRightAndLeft (int* board, int size, int row, int startCol, int colStep, bool* moving);
void mergeRightAndLeft(int* board, int size, int row, int startCol, int colStep, int scoreToWIn, int* currentScore, int* bestScore, bool* winning, bool* moving);

void moveUpAndDown(int* board, int size, int col, int startRow, int rowStep, bool* moving);
void mergeUpAndDown(int* board, int size, int col, int startRow, int rowStep, int scoreToWIn, int* currentScore, int* bestScore, bool* winning, bool* moving);

bool right(int* board, int size, int scoreToWIn, int* currentScore, int* bestScore, bool* winning);
bool left(int* board, int size, int scoreToWIn, int* currentScore, int* bestScore, bool* winning);
bool up(int* board, int size, int scoreToWIn, int* currentScore, int* bestScore, bool* winning);
bool down(int* board, int size, int scoreToWIn, int* currentScore, int* bestScore, bool* winning);
